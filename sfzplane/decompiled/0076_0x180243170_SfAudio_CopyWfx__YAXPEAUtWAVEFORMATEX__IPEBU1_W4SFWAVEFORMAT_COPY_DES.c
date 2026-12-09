
void sym.sfzplane_x64.dll__SfAudio_CopyWfx__YAXPEAUtWAVEFORMATEX__IPEBU1_W4SFWAVEFORMAT_COPY_DEST___Z
               (int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    uchar auStack_d8 [32];
    uchar auStack_b8 [144];
    uint64_t uStack_28;
    
    //void __cdecl SfAudio_CopyWfx(struct tWAVEFORMATEX * __ptr64, unsigned int, struct tWAVEFORMATEX const * __ptr64,
    //enum SFWAVEFORMAT_COPY_DEST)
    uStack_28 = global.hTemplateFile.0x180327f38 ^ auStack_d8;
    sym.sfzplane_x64.dll__Init__sfwaveformat__QEAAXKAEBUtWAVEFORMATEX___Z(auStack_b8,0x84,arg3);
    sym.sfzplane_x64.dll__SfAudio_GeneralCopyWfx__YAPEAUtWAVEFORMATEX__PEAU1_IAEBU_sfwaveformat__W4SFWAVEFORMAT_COPY_DEST___Z
              (arg1,arg2 & 0xffffffff,auStack_b8,arg4 & 0xffffffff);
    fcn.1802a2a80(uStack_28 ^ auStack_d8);
    return;
}

