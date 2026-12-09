
uint sym.sfzplane_x64.dll_iff_WriteDWORD(HANDLE hFile,int arg2)

{
    uchar uVar1;
    uint uVar2;
    uint uStackX_10;
    uchar uStackX_18;
    uchar uStackX_19;
    uchar uStackX_1a;
    uchar uStackX_1b;
    
    uStackX_10._3_1_ = arg2 >> 0x18;
    uStackX_1a = arg2 >> 0x10;
    uStackX_19 = arg2 >> 8;
    uVar1 = uStackX_19;
    _uStackX_18 = CONCAT11(uStackX_1a,uStackX_10._3_1_);
    _uStackX_18 = CONCAT13(arg2,CONCAT12(uVar1,_uStackX_18));
    uStackX_10 = arg2;
    (*_sym.imp.KERNEL32.dll_WriteFile)(hFile,&uStackX_18,4,&uStackX_10,0);
    uVar2 = 0;
    if (uStackX_10 != 4) {
        uVar2 = 0x8004e009;
    }
    return uVar2;
}

