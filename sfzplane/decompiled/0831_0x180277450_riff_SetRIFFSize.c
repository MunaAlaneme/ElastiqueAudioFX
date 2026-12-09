
ulong sym.sfzplane_x64.dll_riff_SetRIFFSize(int64_t arg1,int arg2)

{
    uint32_t uVar1;
    int iVar2;
    uint64_t uVar3;
    int aiStackX_10 [2];
    uchar auStackX_18 [8];
    ulong uStackX_20;
    
    uStackX_20 = 0;
    aiStackX_10[0] = arg2;
    uVar1 = (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,0,&uStackX_20 + 4,1);
    uVar3 = uVar1;
    (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,4,0);
    iVar2 = (*_sym.imp.KERNEL32.dll_WriteFile)(arg1,aiStackX_10,4,auStackX_18,0);
    uStackX_20 = uVar3;
    if (iVar2 == 0) {
        (*_sym.imp.KERNEL32.dll_SetFilePointer)();
        return 0x8004e009;
    }
    (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,uVar3,&uStackX_20 + 4,0);
    return 0;
}

