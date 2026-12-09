
void sym.sfzplane_x64.dll__SfInitializeWav64__YAJPEB_WPEAU_sfwaveformat__K_Z(int64_t arg1,int64_t arg2,int64_t arg3)

{
    uchar auStack_c8 [32];
    uchar auStack_a8 [144];
    uint64_t uStack_18;
    
    //long int __cdecl SfInitializeWav64(wchar_t const * __ptr64, struct _sfwaveformat * __ptr64, unsigned long int)
    uStack_18 = global.hTemplateFile.0x180327f38 ^ auStack_c8;
    sym.sfzplane_x64.dll__SfAudio_GeneralCopyWfx__YAPEAUtWAVEFORMATEX__PEAU1_IAEBU_sfwaveformat__W4SFWAVEFORMAT_COPY_DEST___Z
              (auStack_a8,0x88,arg2,0);
    sym.sfzplane_x64.dll_SfInitializeWav64(arg1,auStack_a8,arg3 & 0xffffffff);
    fcn.1802a2a80(uStack_18 ^ auStack_c8);
    return;
}

