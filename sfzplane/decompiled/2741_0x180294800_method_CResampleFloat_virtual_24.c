
int method.CResampleFloat.virtual_24(uint64_t arg1,int64_t arg2)

{
    float fVar1;
    int iVar2;
    int iVar3;
    int iVar4;
    float fVar5;
    float fVar6;
    float in_XMM2_Da;
    float in_XMM3_Da;
    float fVar7;
    
    fVar1 = global.0x1802cdea0;
    iVar4 = *(arg1 + 0x28) + arg2;
    fVar7 = in_XMM3_Da / in_XMM2_Da;
    if (*(arg1 + 0x40) != '\0') {
        fVar5 = global.0x1802cb740;
        if (global.0x1802cb740 <= global.0x1802cb740 / fVar7) {
            fVar5 = global.0x1802cb740 / fVar7;
        }
        fVar6 = fVar5 * *(arg1 + 0x2c) + global.0x1802cb740;
        fVar5 = *(arg1 + 0x10);
        if (*(arg1 + 0x10) <= fVar6) {
            fVar5 = fVar6;
        }
        iVar4 = iVar4 - fVar5;
    }
    iVar3 = 0;
    if (fVar7 < global.0x1802cb740) {
        fVar7 = global.0x1802cb740 / fVar7;
        iVar2 = (*_sym.imp.api_ms_win_crt_math_l1_1_0.dll_lrintf)(fVar7 * 0.0 * global.0x1802cdea0);
        while (iVar2 < iVar4 * 100) {
            iVar3 = iVar3 + 1;
            iVar2 = (*_sym.imp.api_ms_win_crt_math_l1_1_0.dll_lrintf)(iVar3 * fVar7 * fVar1);
        }
    }
    else {
        iVar4 = (*_sym.imp.api_ms_win_crt_math_l1_1_0.dll_lrintf)();
        if (0 < iVar4) {
            iVar4 = 0;
            do {
                iVar3 = iVar3 + 1;
                iVar4 = iVar4 + 100;
                iVar2 = (*_sym.imp.api_ms_win_crt_math_l1_1_0.dll_lrintf)();
            } while (iVar4 < iVar2);
        }
    }
    return iVar3;
}

