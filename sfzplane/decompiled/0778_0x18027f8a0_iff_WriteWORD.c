
uint sym.sfzplane_x64.dll_iff_WriteWORD(HANDLE hFile,int arg2)

{
    int iVar1;
    uint uVar2;
    uint uStackX_10;
    uchar uStackX_18;
    uchar uStackX_19;
    
    uStackX_10 = CONCAT22(uStackX_10._2_2_,arg2);
    iVar1 = uStackX_10;
    uStackX_10._1_1_ = arg2 >> 8;
    uStackX_19 = arg2;
    uStackX_18 = uStackX_10._1_1_;
    uStackX_10 = iVar1;
    (*_sym.imp.KERNEL32.dll_WriteFile)(hFile,&uStackX_18,2,&uStackX_10,0);
    uVar2 = 0;
    if (uStackX_10 != 2) {
        uVar2 = 0x8004e009;
    }
    return uVar2;
}

