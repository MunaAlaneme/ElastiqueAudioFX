
void sym.sfzplane_x64.dll__Init__sfwaveformat_wfxplus__QEAAXPEBUtWAVEFORMATEX__W4SFWAVEFORMAT_COPY_DEST___Z
               (int64_t arg1,int64_t arg2,int64_t arg3)

{
    uchar auStack_c8 [32];
    uchar auStack_a8 [144];
    uint64_t uStack_18;
    
    //public: void __cdecl _sfwaveformat_wfxplus::Init(struct tWAVEFORMATEX const * __ptr64, enum
    //SFWAVEFORMAT_COPY_DEST) __ptr64
    uStack_18 = global.hTemplateFile.0x180327f38 ^ auStack_c8;
    sym.sfzplane_x64.dll__Init__sfwaveformat__QEAAXKAEBUtWAVEFORMATEX___Z(auStack_a8,0x84,arg2);
    sym.sfzplane_x64.dll__SfAudio_GeneralCopyWfx__YAPEAUtWAVEFORMATEX__PEAU1_IAEBU_sfwaveformat__W4SFWAVEFORMAT_COPY_DEST___Z
              (arg1,0x88,auStack_a8,arg3 & 0xffffffff);
    fcn.1802a2a80(uStack_18 ^ auStack_c8);
    return;
}

