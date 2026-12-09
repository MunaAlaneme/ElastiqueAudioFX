
void sym.sfzplane_x64.dll_SfGetByteSizeTextWithSpace(int64_t arg1,int64_t arg2)

{
    char16_t *arg2_00;
    float8 fVar1;
    double adStackX_18 [2];
    
    if (arg1 < 0x400) {
    //WARNING: Could not recover jumptable at 0x000180238c29. Too many branches
    //WARNING: Treating indirect jump as call
        (*_sym.imp.USER32.dll_wsprintfW)(arg2,0x1802cd900,arg1 & 0xffffffff);
        return;
    }
    if (arg1 < 0xfa000) {
        fVar1 = arg1 * *0x1802ce9a0;
        arg2_00 = L"$.2f KB";
        adStackX_18[0] = global.0x1802cafe8;
        if (global.0x1802cafe8 <= fVar1) {
            adStackX_18[0] = fVar1;
        }
    }
    else {
        if (arg1 < 0x3d090000) {
            arg2_00 = L"$.2f MB";
            fVar1 = *0x1802ce9b0;
        }
        else {
            arg2_00 = L"$.2f GB";
            fVar1 = *0x1802ce9b8;
        }
        adStackX_18[0] = arg1 / fVar1;
    }
    sym.sfzplane_x64.dll_SfVPrintF(arg2,arg2_00,adStackX_18);
    return;
}

