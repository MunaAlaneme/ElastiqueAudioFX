
float fcn.180212630(int64_t arg1)

{
    int iVar1;
    float afStackX_8 [8];
    
    iVar1 = sub.gdiplus.dll_GdipGetDpiX(*arg1,afStackX_8);
    if (iVar1 != 0) {
        *(arg1 + 8) = iVar1;
    }
    return afStackX_8[0] / global.0x1802ccd58;
}

