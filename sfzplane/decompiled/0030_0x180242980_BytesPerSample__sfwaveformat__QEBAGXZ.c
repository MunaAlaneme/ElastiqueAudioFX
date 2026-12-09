
uint32_t sym.sfzplane_x64.dll__BytesPerSample__sfwaveformat__QEBAGXZ(int64_t arg1)

{
    uint32_t uVar1;
    
    //public: unsigned short int __cdecl _sfwaveformat::BytesPerSample(void)const __ptr64
    if ((*(arg1 + 0x18) & 8) == 0) {
        uVar1 = sym.sfzplane_x64.dll_SfAudio_BitsFromSampleType(*(arg1 + 4));
        return uVar1 >> 3;
    }
    return *(arg1 + 0x1e) >> 3;
}

