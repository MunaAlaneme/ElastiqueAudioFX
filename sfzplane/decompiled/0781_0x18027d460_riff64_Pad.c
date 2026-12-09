
ulong sym.sfzplane_x64.dll_riff64_Pad(int64_t arg1,int64_t arg2)

{
    int iVar1;
    uint32_t uVar2;
    int iVar3;
    int iVar4;
    uchar auStackX_10 [8];
    uchar auStackX_18 [8];
    ulong uStackX_20;
    
    auStackX_10[0] = 0;
    uStackX_20 = 0;
    iVar1 = (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,0,&uStackX_20 + 4,1);
    uVar2 = iVar1 - arg2 & 7;
    if (uVar2 != 0) {
        iVar1 = 0;
        iVar4 = 8 - uVar2;
        if (0 < iVar4) {
            do {
                iVar3 = (*_sym.imp.KERNEL32.dll_WriteFile)(arg1,auStackX_10,1,auStackX_18,0);
                if (iVar3 == 0) {
                    return 0x8004e009;
                }
                iVar1 = iVar1 + 1;
            } while (iVar1 < iVar4);
        }
    }
    return 0;
}

