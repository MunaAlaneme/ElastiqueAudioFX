
//WARNING: Variable defined which should be unmapped: var_27h
//WARNING: Variable defined which should be unmapped: var_1h
//WARNING: Variable defined which should be unmapped: hFile
//WARNING: Variable defined which should be unmapped: lDistanceToMove
//WARNING: Variable defined which should be unmapped: var_19h
//WARNING: Variable defined which should be unmapped: var_1fh

void sym.sfzplane_x64.dll_RF64_UpdateRIFFSize(int64_t arg1,int64_t arg2)

{
    uint uVar1;
    int iVar2;
    uint uVar3;
    int32_t var_bh;
    int64_t var_fh;
    int64_t var_17h;
    int32_t var_1fh;
    int64_t var_27h;
    uchar auStack_b8 [32];
    ulong uStack_98;
    ulong uStack_90;
    ulong uStack_88;
    ulong uStack_78;
    ulong uStack_70;
    int64_t iStack_68;
    int iStack_60;
    int iStack_5c;
    int64_t aiStack_58 [3];
    uint uStack_40;
    uint64_t uStack_38;
    int var_19h;
    DWORD lDistanceToMove;
    int lpDistanceToMoveHigh;
    HANDLE hFile;
    uint64_t var_1h;
    
    uStack_38 = global.hTemplateFile.0x180327f38 ^ auStack_b8;
    uStack_78 = 0;
    uStack_70 = 0;
    uVar1 = (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,0,&uStack_70 + 4,1);
    uStack_88 = 0;
    uStack_90 = 0;
    uStack_70 = CONCAT44(uStack_70._4_4_,uVar1);
    uStack_98 = 0;
    iVar2 = sym.sfzplane_x64.dll_RF64_FindChunk(arg1,0x34367364,&uStack_78,1);
    if ((iVar2 != 0) && (0x1b < uStack_78)) {
        uStack_78 = 0;
        uVar3 = (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,0,&uStack_78 + 4,1);
        uStack_98 = 0;
        uStack_78 = CONCAT44(uStack_78._4_4_,uVar3);
        aiStack_58[0] = 0;
        aiStack_58[1] = 0;
        aiStack_58[2] = 0;
        uStack_40 = 0;
        sym.sfzplane_x64.dll_SfReadFile(arg1,aiStack_58,0x1c,&iStack_60);
        if (iStack_60 == 0x1c) {
            iStack_68 = aiStack_58[0] + arg2;
            aiStack_58[0] = iStack_68;
            (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,uVar3,&uStack_78 + 4,0);
            uStack_98 = 0;
            (*_sym.imp.KERNEL32.dll_WriteFile)(arg1,aiStack_58,0x1c,&iStack_5c);
        }
    }
    (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,uVar1,&uStack_70 + 4,0);
    fcn.1802a2a80(uStack_38 ^ auStack_b8);
    return;
}

