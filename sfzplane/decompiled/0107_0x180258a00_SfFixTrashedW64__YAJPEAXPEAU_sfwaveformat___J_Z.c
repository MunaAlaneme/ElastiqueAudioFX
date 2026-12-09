
void sym.sfzplane_x64.dll__SfFixTrashedW64__YAJPEAXPEAU_sfwaveformat___J_Z(int64_t arg1,int64_t arg2,int64_t arg3)

{
    uchar auStack_c8 [32];
    uchar auStack_a8 [144];
    uint64_t uStack_18;
    
    //long int __cdecl SfFixTrashedW64(void * __ptr64, struct _sfwaveformat * __ptr64, long long(__int64))
    uStack_18 = global.hTemplateFile.0x180327f38 ^ auStack_c8;
    sym.sfzplane_x64.dll__SfAudio_GeneralCopyWfx__YAPEAUtWAVEFORMATEX__PEAU1_IAEBU_sfwaveformat__W4SFWAVEFORMAT_COPY_DEST___Z
              (auStack_a8,0x88,arg2,0);
    sym.sfzplane_x64.dll_SfFixTrashedW64(arg1,auStack_a8,arg3);
    fcn.1802a2a80(uStack_18 ^ auStack_c8);
    return;
}

