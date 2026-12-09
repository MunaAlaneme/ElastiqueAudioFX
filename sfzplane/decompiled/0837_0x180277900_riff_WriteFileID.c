
uint sym.sfzplane_x64.dll_riff_WriteFileID(int64_t arg1,int64_t arg2,int64_t arg3)

{
    int iVar1;
    uint uVar2;
    uint auStackX_10 [2];
    uint auStackX_18 [2];
    uchar auStackX_20 [8];
    uint auStack_18 [2];
    uchar auStack_10 [8];
    
    auStackX_10[0] = arg2;
    auStack_18[0] = arg3;
    auStackX_18[0] = 0x46464952;
    iVar1 = (*_sym.imp.KERNEL32.dll_WriteFile)(arg1,auStackX_18,4,auStackX_20,0);
    if (iVar1 != 0) {
        (*_sym.imp.KERNEL32.dll_WriteFile)(arg1,auStack_18,4,auStackX_20,0);
    }
    iVar1 = (*_sym.imp.KERNEL32.dll_WriteFile)(arg1,auStackX_10,4,auStack_10,0);
    uVar2 = 0;
    if (iVar1 == 0) {
        uVar2 = 0x8004e009;
    }
    return uVar2;
}

