
void sym.sfzplane_x64.dll__SfFourCCToStringCPU__YAXHPEA_W_Z(int64_t arg1,int64_t arg2)

{
    uint8_t uVar1;
    uint8_t uStackX_9;
    uint8_t uStackX_a;
    uint8_t uStackX_b;
    
    //void __cdecl SfFourCCToStringCPU(int, wchar_t * __ptr64)
    uVar1 = arg1;
    if (0x5e < arg1 - 0x20) {
        uVar1 = 0;
    }
    *arg2 = uVar1;
    uStackX_9 = arg1 >> 8;
    if (0x5e < uStackX_9 - 0x20) {
        uStackX_9 = 0;
    }
    *(arg2 + 2) = uStackX_9;
    uStackX_a = arg1 >> 0x10;
    if (0x5e < uStackX_a - 0x20) {
        uStackX_a = 0;
    }
    *(arg2 + 4) = uStackX_a;
    uStackX_b = arg1 >> 0x18;
    if (0x5e < uStackX_b - 0x20) {
        uStackX_b = 0;
    }
    *(arg2 + 6) = uStackX_b;
    *(arg2 + 8) = 0;
    return;
}

