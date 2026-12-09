
void sym.sfzplane_x64.dll__SfAudio_GetAttribsText__YAJPEBU_sfwaveformat__PEA_WI_Z
               (int64_t arg1,int64_t arg2,int64_t arg3)

{
    uchar auStack_88 [32];
    uchar auStack_68 [80];
    uint64_t uStack_18;
    
    //long int __cdecl SfAudio_GetAttribsText(struct _sfwaveformat const * __ptr64, wchar_t * __ptr64, unsigned int)
    uStack_18 = global.hTemplateFile.0x180327f38 ^ auStack_88;
    sym.sfzplane_x64.dll__SfAudio_GeneralCopyWfx__YAPEAUtWAVEFORMATEX__PEAU1_IAEBU_sfwaveformat__W4SFWAVEFORMAT_COPY_DEST___Z
              (auStack_68,0x50,arg1,1);
    sym.sfzplane_x64.dll_SfAudio_GetAttribsText(auStack_68,arg2,arg3 & 0xffffffff);
    fcn.1802a2a80(uStack_18 ^ auStack_88);
    return;
}

