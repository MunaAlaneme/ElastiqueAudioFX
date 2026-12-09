
ulong sym.sfzplane_x64.dll_riff64_UpdateRIFFSize(int64_t arg1,int64_t arg2)

{
    uint uVar1;
    int iVar2;
    ulong uVar3;
    int aiStackX_18 [2];
    uchar auStackX_20 [8];
    ulong uStack_28;
    int64_t iStack_20;
    
    uStack_28 = 0;
    uVar3 = 0x8004e009;
    uVar1 = (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,0,&uStack_28 + 4,1);
    uStack_28 = CONCAT44(uStack_28._4_4_,uVar1);
    (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,0x10,0);
    iVar2 = sym.sfzplane_x64.dll_SfReadFile(arg1,&iStack_20,8,aiStackX_18,0);
    if ((iVar2 == 0) || (aiStackX_18[0] != 8)) {
        uVar3 = 0x8004e008;
    }
    else {
        iStack_20 = iStack_20 + arg2;
        (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,0x10,0);
        iVar2 = (*_sym.imp.KERNEL32.dll_WriteFile)(arg1,&iStack_20,8,auStackX_20,0);
        if (iVar2 != 0) {
            (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,uVar1,&uStack_28 + 4,0);
            return 0;
        }
    }
    (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,uVar1,&uStack_28 + 4,0);
    return uVar3;
}

