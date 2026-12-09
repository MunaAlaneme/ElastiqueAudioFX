
ulong sym.sfzplane_x64.dll_riff_UpdateRIFFSize(int64_t arg1,int64_t arg2)

{
    uint32_t uVar1;
    int iVar2;
    ulong uVar3;
    uint64_t uVar4;
    uint32_t auStackX_18 [2];
    int aiStackX_20 [2];
    uchar auStack_28 [8];
    ulong uStack_20;
    
    uStack_20 = 0;
    uVar3 = 0x8004e009;
    uVar1 = (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,0,&uStack_20 + 4,1);
    uVar4 = uVar1;
    (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,4,0);
    iVar2 = sym.sfzplane_x64.dll_SfReadFile(arg1,auStackX_18,4,aiStackX_20,0);
    if ((iVar2 == 0) || (aiStackX_20[0] != 4)) {
        uVar3 = 0x8004e008;
    }
    else {
        arg2 = auStackX_18[0] + arg2;
        if (arg2 < 0xfffffff8) {
            auStackX_18[0] = arg2;
            (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,4,0,0);
            iVar2 = (*_sym.imp.KERNEL32.dll_WriteFile)(arg1,auStackX_18,4,auStack_28,0);
            if (iVar2 != 0) {
                uStack_20 = uVar4;
                (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,uVar4,&uStack_20 + 4,0);
                return 0;
            }
        }
        else {
            uStack_20 = auStackX_18[0] + 8;
            (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,uStack_20 & 0xffffffff,&uStack_20 + 4);
            (*_sym.imp.KERNEL32.dll_SetEndOfFile)(arg1);
            uVar3 = 0x8004e03a;
        }
    }
    uStack_20 = uVar4;
    (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,uVar4,&uStack_20 + 4,0);
    return uVar3;
}

