
uint fcn.1802117b0(int64_t arg1)

{
    int iVar1;
    uint auStackX_8 [8];
    
    auStackX_8[0] = 0;
    iVar1 = sub.gdiplus.dll_GdipGetImageWidth(*(arg1 + 8),auStackX_8);
    if (iVar1 != 0) {
        *(arg1 + 0x10) = iVar1;
    }
    return auStackX_8[0];
}

