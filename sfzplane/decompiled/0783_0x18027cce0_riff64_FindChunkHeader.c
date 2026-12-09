
void sym.sfzplane_x64.dll_riff64_FindChunkHeader(int64_t arg1,int *arg2,size_t *arg3,int *arg4)

{
    int iVar1;
    uint64_t uVar2;
    int64_t iVar3;
    uchar auStack_98 [32];
    ulong uStack_78;
    int aiStack_68 [2];
    uint64_t uStack_60;
    ulong uStack_58;
    int64_t iStack_50;
    int64_t iStack_48;
    uint64_t uStack_40;
    
    uStack_40 = global.hTemplateFile.0x180327f38 ^ auStack_98;
    iVar3 = 0;
    if (arg4 != NULL) {
        iVar3 = *arg4;
    }
    while( true ) {
        if ((arg4 != NULL) && (iVar3 < 0x18)) {
            *arg4 = iVar3;
            goto code_r0x00018027ce20;
        }
        uStack_78 = 0;
        iVar1 = sym.sfzplane_x64.dll_SfReadFile(arg1,&iStack_50,0x10,aiStack_68);
        if ((iVar1 == 0) || (aiStack_68[0] != 0x10)) goto code_r0x00018027ce20;
        uStack_78 = 0;
        iVar1 = sym.sfzplane_x64.dll_SfReadFile(arg1,&uStack_60,8,aiStack_68);
        if ((iVar1 == 0) || (aiStack_68[0] != 8)) goto code_r0x00018027ce20;
        uStack_60 = uStack_60 - 0x18;
        if (uStack_60 < 0) {
            uStack_60 = 0;
        }
        if ((iStack_50 == *arg2) && (iStack_48 == *(arg2 + 2))) break;
        uVar2 = uStack_60;
        if ((uStack_60 & 7) != 0) {
            uVar2 = (uStack_60 - (uStack_60 & 7)) + 8;
        }
        uStack_58 = uVar2;
        (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,uVar2 & 0xffffffff,&uStack_58 + 4,1);
        iVar3 = (iVar3 + -0x18) - uVar2;
        uStack_60 = uVar2;
    }
    if (arg3 != NULL) {
        *arg3 = uStack_60;
    }
    if (arg4 != NULL) {
        *arg4 = iVar3 + -0x18;
    }
code_r0x00018027ce20:
    fcn.1802a2a80(uStack_40 ^ auStack_98);
    return;
}

