
void sym.sfzplane_x64.dll_riff64_FindListChunk(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    uint64_t uVar1;
    int iVar2;
    uchar auStack_98 [32];
    ulong uStack_78;
    uint64_t uStack_68;
    int aiStack_60 [2];
    ulong uStack_58;
    uint64_t uStack_50;
    int64_t iStack_48;
    int64_t iStack_40;
    uint64_t uStack_38;
    
    uStack_38 = global.hTemplateFile.0x180327f38 ^ auStack_98;
    uStack_58 = global.0x1802dd1f0;
    uStack_50 = global.0x1802dd1f8;
    iVar2 = sym.sfzplane_x64.dll_riff64_FindChunkHeader(arg1,&uStack_58,&uStack_68,arg4);
    while( true ) {
        if ((iVar2 < 0) || ((arg4 != 0 && (*arg4 < 8)))) goto code_r0x00018027d06a;
        uStack_78 = 0;
        iVar2 = sym.sfzplane_x64.dll_SfReadFile(arg1,&iStack_48,0x10,aiStack_60);
        if ((iVar2 == 0) || (aiStack_60[0] != 0x10)) goto code_r0x00018027d06a;
        if (arg4 != 0) {
            *arg4 = *arg4 + -0x10;
        }
        if ((iStack_48 == *arg2) && (iStack_40 == *(arg2 + 8))) break;
        if ((uStack_68 & 7) != 0) {
            uStack_68 = uStack_68 + (8 - (uStack_68 & 7));
        }
        uVar1 = uStack_68;
        uStack_58 = uStack_68 - 0x10;
        if ((uStack_58 & 7) != 0) {
            uStack_58 = (uStack_58 - (uStack_58 & 7)) + 8;
        }
        (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,uStack_58 & 0xffffffff,&uStack_58 + 4,1);
        if (arg4 != 0) {
            *arg4 = *arg4 + (0x10 - uVar1);
        }
        uStack_58 = global.0x1802dd1f0;
        uStack_50 = global.0x1802dd1f8;
        iVar2 = sym.sfzplane_x64.dll_riff64_FindChunkHeader(arg1,&uStack_58,&uStack_68,arg4);
    }
    if (arg3 != 0) {
        *arg3 = uStack_68 - 0x10;
    }
code_r0x00018027d06a:
    fcn.1802a2a80(uStack_38 ^ auStack_98);
    return;
}

