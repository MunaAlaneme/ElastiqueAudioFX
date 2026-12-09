// Standalone pitch-shifting replacement. C++17, WAV input -> float32 WAV output.
// This is an independent phase-vocoder implementation, NOT Elastique Pro or Sony A17 DSP.
#include <algorithm>
#include <array>
#include <cmath>
#include <complex>
#include <cstdint>
#include <cstring>
#include <filesystem>
#include <fstream>
#include <iostream>
#include <limits>
#include <stdexcept>
#include <string>
#include <vector>

namespace fs = std::filesystem;
using C = std::complex<double>;
constexpr double PI = 3.14159265358979323846;
struct Audio { uint32_t rate=0, channels=0; std::vector<std::vector<float>> ch; };
struct Opt { std::vector<double> shifts; std::string in,out,engine="elastique"; bool formants=false,force=false; };

static uint16_t u16(const unsigned char*p){return uint16_t(p[0]|(p[1]<<8));}
static uint32_t u32(const unsigned char*p){return uint32_t(p[0]|(p[1]<<8)|(p[2]<<16)|(uint32_t(p[3])<<24));}
static void put16(std::ostream&o,uint16_t v){o.put(char(v));o.put(char(v>>8));}
static void put32(std::ostream&o,uint32_t v){for(int i=0;i<4;i++)o.put(char(v>>(8*i)));}
static Audio readWav(const std::string& path){
 std::ifstream f(path,std::ios::binary); if(!f) throw std::runtime_error("Cannot open input WAV");
 char h[12]; f.read(h,12); if(f.gcount()!=12||std::memcmp(h,"RIFF",4)||std::memcmp(h+8,"WAVE",4)) throw std::runtime_error("Input must be a RIFF/WAVE file");
 uint16_t fmt=0,bits=0,channels=0; uint32_t rate=0; std::vector<unsigned char> data; bool haveFmt=false;
 while(f){ char id[4]; unsigned char szb[4]; f.read(id,4); if(!f)break; f.read((char*)szb,4); if(!f)break; uint32_t n=u32(szb);
  if(!std::memcmp(id,"fmt ",4)){ std::vector<unsigned char>b(n); f.read((char*)b.data(),n); if(n<16)throw std::runtime_error("Bad WAV fmt chunk"); fmt=u16(b.data()); channels=u16(b.data()+2); rate=u32(b.data()+4); bits=u16(b.data()+14); if(fmt==0xfffe && n>=40) fmt=u16(b.data()+24); haveFmt=true; }
  else if(!std::memcmp(id,"data",4)){data.resize(n);f.read((char*)data.data(),n);}
  else f.seekg(n,std::ios::cur); if(n&1)f.seekg(1,std::ios::cur);
 }
 if(!haveFmt||data.empty()||!channels||!rate)throw std::runtime_error("WAV is missing format or audio data");
 if(fmt!=1&&fmt!=3)throw std::runtime_error("Only PCM or IEEE-float WAV is supported");
 if((fmt==1&&bits!=8&&bits!=16&&bits!=24&&bits!=32)||(fmt==3&&bits!=32&&bits!=64))throw std::runtime_error("Unsupported WAV bit depth");
 size_t bps=bits/8, frame=bps*channels, frames=data.size()/frame; if(!frames)throw std::runtime_error("WAV has no complete frames");
 Audio a; a.rate=rate;a.channels=channels;a.ch.resize(channels);for(auto&v:a.ch)v.resize(frames);
 for(size_t i=0;i<frames;i++)for(size_t c=0;c<channels;c++){const unsigned char*p=&data[i*frame+c*bps]; double x=0;
  if(fmt==3&&bits==32){float q;std::memcpy(&q,p,4);x=q;} else if(fmt==3&&bits==64){double q;std::memcpy(&q,p,8);x=q;}
  else if(bits==8)x=(int(p[0])-128)/128.0; else if(bits==16)x=int16_t(u16(p))/32768.0;
  else if(bits==24){int32_t q=int32_t(p[0]|(p[1]<<8)|(p[2]<<16));if(q&0x800000)q|=~0xffffff;x=q/8388608.0;}
  else {int32_t q;uint32_t z=u32(p);std::memcpy(&q,&z,4);x=q/2147483648.0;}
  a.ch[c][i]=float(std::clamp(x,-8.0,8.0)); }
 return a;
}
static void writeWav(const std::string&path,const Audio&a){
 uint64_t frames=a.ch.empty()?0:a.ch[0].size(), bytes=frames*a.channels*4; if(bytes>0xffffffffu-36)throw std::runtime_error("Output exceeds RIFF WAV 4GB limit");
 std::ofstream o(path,std::ios::binary);if(!o)throw std::runtime_error("Cannot create output WAV");o.write("RIFF",4);put32(o,uint32_t(36+bytes));o.write("WAVEfmt ",8);put32(o,16);put16(o,3);put16(o,uint16_t(a.channels));put32(o,a.rate);put32(o,a.rate*a.channels*4);put16(o,uint16_t(a.channels*4));put16(o,32);o.write("data",4);put32(o,uint32_t(bytes));
 for(size_t i=0;i<frames;i++)for(uint32_t c=0;c<a.channels;c++){float x=a.ch[c][i];o.write(reinterpret_cast<const char*>(&x),4);} if(!o)throw std::runtime_error("Failed while writing WAV");
}
static void fft(std::vector<C>&a,bool inv){size_t n=a.size();for(size_t i=1,j=0;i<n;i++){size_t bit=n>>1;for(;j&bit;bit>>=1)j^=bit;j^=bit;if(i<j)std::swap(a[i],a[j]);}
 for(size_t len=2;len<=n;len<<=1){double ang=2*PI/len*(inv?1:-1);C wl(std::cos(ang),std::sin(ang));for(size_t i=0;i<n;i+=len){C w(1);for(size_t j=0;j<len/2;j++){C u=a[i+j],v=a[i+j+len/2]*w;a[i+j]=u+v;a[i+j+len/2]=u-v;w*=wl;}}} if(inv)for(auto&x:a)x/=double(n);}
static double wrap(double x){while(x>PI)x-=2*PI;while(x<-PI)x+=2*PI;return x;}
// Spectral-envelope estimate via local moving average in log magnitude.
static std::vector<double> envelope(const std::vector<double>&m){std::vector<double> e(m.size());int r=18;for(size_t k=0;k<m.size();k++){double s=0;int n=0;for(int j=-r;j<=r;j++){int q=int(k)+j;if(q>=0&&q<int(m.size())){s+=std::log(std::max(1e-8,m[q]));n++;}}e[k]=std::exp(s/std::max(1,n));}return e;}
static std::vector<float> shiftChannel(const std::vector<float>&in,double semis,bool preserve,bool a17){
 if(std::abs(semis)<1e-9)return in; const double ratio=std::pow(2.0,semis/12.0); size_t N=a17?1024:2048, H=N/4, bins=N/2+1, len=in.size();
 std::vector<double> win(N);for(size_t i=0;i<N;i++)win[i]=0.5-0.5*std::cos(2*PI*i/(N-1));
 size_t frames=(len+N-H-1)/H+1, outLen=len; std::vector<double> out(outLen+N,0), norm(outLen+N,0);std::vector<double> prev(bins,0), sumPhase(bins,0); bool firstFrame=true;
 for(size_t fr=0;fr<frames;fr++){long pos=long(fr*H)-long(N/2);std::vector<C>X(N);for(size_t i=0;i<N;i++){long ix=pos+long(i);double s=(ix>=0&&size_t(ix)<len)?in[size_t(ix)]:0;X[i]=C(s*win[i],0);}fft(X,false);
  std::vector<double> mag(bins),phase(bins),trueFreq(bins);for(size_t k=0;k<bins;k++){mag[k]=std::abs(X[k]);phase[k]=std::arg(X[k]);}
  for(size_t k=0;k<bins;k++){double expected=2*PI*double(k)*H/N;double delta=firstFrame?0.0:wrap(phase[k]-prev[k]-expected);trueFreq[k]=2*PI*k/N+delta/H;}
  auto env=preserve?envelope(mag):std::vector<double>(); std::vector<C> Y(N,C(0,0));
  for(size_t k=0;k<bins;k++){double src=double(k)/ratio;if(src>=bins-1)continue;size_t lo=size_t(src);double t=src-lo;double m=mag[lo]*(1-t)+mag[lo+1]*t;
   // Phase propagation follows the source bin's expected advance, with wrapped deviation.
   double freq=trueFreq[lo]*(1-t)+trueFreq[lo+1]*t; if(firstFrame)sumPhase[k]=phase[lo]*(1-t)+phase[lo+1]*t; else sumPhase[k]+=freq*ratio*H;
   if(preserve){double dstEnv=env[std::min(k,bins-1)],srcEnv=env[lo];m*=dstEnv/std::max(1e-8,srcEnv);}
   if(a17){ // Independent bright, short-window drum-oriented voicing; not Sony A17.
     double tilt=1.0+0.10*std::min(1.0,double(k)/(bins*0.65));m*=tilt;
   }
   Y[k]=std::polar(m,sumPhase[k]);
  }
  prev=phase; firstFrame=false;
  for(size_t k=1;k<bins-1;k++)Y[N-k]=std::conj(Y[k]);fft(Y,true);
  for(size_t i=0;i<N;i++){long ix=pos+long(i);if(ix>=0&&size_t(ix)<out.size()){out[size_t(ix)]+=Y[i].real()*win[i];norm[size_t(ix)]+=win[i]*win[i];}}
 }
 std::vector<float> result(len);for(size_t i=0;i<len;i++)result[i]=float(norm[i]>1e-9?out[i]/norm[i]:0);return result;
}
static Opt parse(int argc,char**argv){Opt o;for(int i=1;i<argc;i++){std::string s=argv[i];if(s=="-h"||s=="--help"){std::cout<<"pitchshift [--engine elastique|a17] [--formants] [--force] SHIFT... INPUT.wav [-o OUTPUT.wav]\n"<<"Standalone approximation; WAV input/output only. SHIFT: -36..36 semitones.\n";std::exit(0);}else if(s=="--formants")o.formants=true;else if(s=="--force")o.force=true;else if(s=="--a17")o.engine="a17";else if(s=="--engine"){if(++i==argc)throw std::runtime_error("--engine needs a value");o.engine=argv[i];}else if(s=="-o"||s=="--output"){if(++i==argc)throw std::runtime_error("-o needs a path");o.out=argv[i];}else{char*e=nullptr;double v=std::strtod(s.c_str(),&e);if(e!=s.c_str()&&*e==0&&std::isfinite(v)&&v>=-36&&v<=36)o.shifts.push_back(v);else if(!s.empty()&&s[0]=='-')throw std::runtime_error("Unknown option/invalid semitone shift: "+s);else if(o.in.empty())o.in=s;else throw std::runtime_error("Unexpected argument: "+s);}}
 if(o.shifts.empty()||o.in.empty())throw std::runtime_error("Provide at least one semitone shift and an input WAV (see --help)");if(o.engine!="elastique"&&o.engine!="a17")throw std::runtime_error("Engine must be elastique or a17");if(o.formants&&o.engine!="elastique")throw std::runtime_error("--formants is only available with --engine elastique");if(o.out.empty()){fs::path p(o.in);o.out=(p.parent_path()/(p.stem().string()+".pitched.wav")).string();}return o;}
int main(int argc,char**argv){try{Opt o=parse(argc,argv);if(fs::exists(o.out)&&fs::equivalent(fs::weakly_canonical(o.in),fs::weakly_canonical(o.out)))throw std::runtime_error("Output must differ from input");if(fs::exists(o.out)&&!o.force)throw std::runtime_error("Output exists; use --force to overwrite");Audio src=readWav(o.in),dst;dst.rate=src.rate;dst.channels=src.channels;dst.ch.resize(src.channels);double peak=0;
 for(uint32_t c=0;c<src.channels;c++){dst.ch[c].assign(src.ch[c].size(),0);for(double st:o.shifts){auto voice=shiftChannel(src.ch[c],st,o.formants&&o.engine=="elastique",o.engine=="a17");for(size_t i=0;i<voice.size();i++){dst.ch[c][i]+=voice[i];peak=std::max(peak,std::abs(double(dst.ch[c][i])));}}}
 writeWav(o.out,dst);std::cout<<"Wrote "<<o.out<<"\n"<<"Mode: "<<(o.engine=="a17"?"A17-style independent preset":"Elastique-style phase vocoder")<<(o.formants?" + spectral-envelope formant compensation":"")<<"\n"<<"Voices: "<<o.shifts.size()<<", peak: "<<peak<<" (no normalization/limiter)\n";return 0;
 }catch(const std::exception&e){std::cerr<<"Error: "<<e.what()<<"\n";return 2;}}
