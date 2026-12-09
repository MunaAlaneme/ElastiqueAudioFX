
ulong sym.sfzplane_x64.dll_riff64_SetRIFFSize(int64_t arg1,int arg2)

{
    uint uVar1;
    int iVar2;
    uint in_register_00000014;
    int64_t iStackX_10;
    uchar auStackX_18 [8];
    ulong uStackX_20;
    
    iStackX_10 = CONCAT44(in_register_00000014,arg2);
    uStackX_20 = 0;
    uVar1 = (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,0,&uStackX_20 + 4,1);
    uStackX_20 = CONCAT44(uStackX_20._4_4_,uVar1);
    (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,0x10,0);
    iStackX_10 = iStackX_10 + 0x18;
    iVar2 = (*_sym.imp.KERNEL32.dll_WriteFile)(arg1,&iStackX_10,8,auStackX_18,0);
    if (iVar2 == 0) {
        (*_sym.imp.KERNEL32.dll_SetFilePointer)();
        return 0x8004e009;
    }
    (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,uVar1,&uStackX_20 + 4,0);
    return 0;
}

