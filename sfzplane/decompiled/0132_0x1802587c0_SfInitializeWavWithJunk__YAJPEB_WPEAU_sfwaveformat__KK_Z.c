
void sym.sfzplane_x64.dll__SfInitializeWavWithJunk__YAJPEB_WPEAU_sfwaveformat__KK_Z
               (int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    uchar auStack_d8 [32];
    uchar auStack_b8 [144];
    uint64_t uStack_28;
    
    //long int __cdecl SfInitializeWavWithJunk(wchar_t const * __ptr64, struct _sfwaveformat * __ptr64, unsigned long
    //int, unsigned long int)
    uStack_28 = global.hTemplateFile.0x180327f38 ^ auStack_d8;
    sym.sfzplane_x64.dll__SfAudio_GeneralCopyWfx__YAPEAUtWAVEFORMATEX__PEAU1_IAEBU_sfwaveformat__W4SFWAVEFORMAT_COPY_DEST___Z
              (auStack_b8,0x88,arg2,0);
    sym.sfzplane_x64.dll_SfInitializeWavWithJunk(arg1,auStack_b8,arg3 & 0xffffffff,arg4 & 0xffffffff);
    fcn.1802a2a80(uStack_28 ^ auStack_d8);
    return;
}

