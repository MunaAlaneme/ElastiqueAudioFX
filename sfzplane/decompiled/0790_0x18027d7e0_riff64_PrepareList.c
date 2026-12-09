
uint sym.sfzplane_x64.dll_riff64_PrepareList(int64_t arg1,int64_t arg2,int64_t arg3)

{
    uint uVar1;
    int iVar2;
    ulong uStackX_10;
    ulong uStack_18;
    ulong uStack_10;
    
    uStackX_10 = 0;
    uVar1 = (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,0,&uStackX_10 + 4,1);
    uStack_18 = *arg2;
    uStack_10 = *(arg2 + 8);
    uStackX_10 = CONCAT44(uStackX_10._4_4_,uVar1);
    *arg3 = uStackX_10;
    iVar2 = sym.sfzplane_x64.dll_riff64_WriteListHeader(arg1,&uStack_18,0);
    uVar1 = 0;
    if (iVar2 < 0) {
        uVar1 = 0x8004e009;
    }
    return uVar1;
}

