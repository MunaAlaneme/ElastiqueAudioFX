
ulong fcn.18028fc80(int64_t arg1)

{
    double dVar1;
    double dVar2;
    float fVar3;
    int iVar4;
    int64_t iVar5;
    int iVar6;
    float8 fVar7;
    
    iVar5 = (*global.0x18033d3a8)(*(arg1 + 0x40));
    *(arg1 + 0x50) = iVar5;
    if (iVar5 != 0) {
        iVar5 = (*global.0x18033d3a8)(*(arg1 + 0x3c));
        *(arg1 + 0x68) = iVar5;
        if (iVar5 != 0) {
            iVar5 = (*global.0x18033d3a8)(*(arg1 + 0x3c));
            *(arg1 + 0x58) = iVar5;
            if (iVar5 != 0) {
                iVar5 = (*global.0x18033d3a8)(*(arg1 + 0x3c) >> 1);
                *(arg1 + 0x60) = iVar5;
                if (iVar5 != 0) {
                    iVar5 = (*global.0x18033d3a8)(*(arg1 + 0x3c));
                    *(arg1 + 0x70) = iVar5;
                    if (iVar5 != 0) {
                        (*global.0x18033d3b8)(*(arg1 + 0x68),*(arg1 + 0x3c));
                        (*global.0x18033d3b8)(*(arg1 + 0x58),*(arg1 + 0x3c));
                        (*global.0x18033d3b8)(*(arg1 + 0x60),*(arg1 + 0x3c) >> 1);
                        (*global.0x18033d3b8)(*(arg1 + 0x70),*(arg1 + 0x3c));
                        iVar6 = 0;
                        *(arg1 + 8) = 0;
                        *(arg1 + 0x10) = 0;
                        *(arg1 + 0x18) = 0;
                        *(arg1 + 0x20) = 0;
                        *(arg1 + 0x28) = 0;
                        *(arg1 + 0x30) = 0;
                        *(arg1 + 0xac) = 0;
                        *(arg1 + 0x78) = 0;
                        *(arg1 + 0x80) = 0;
                        *(arg1 + 0x88) = 0;
                        *(arg1 + 0x90) = 0;
                        *(arg1 + 0x98) = 0;
                        *(arg1 + 0xa0) = 0;
                        *(arg1 + 0xa8) = 0;
                        *(arg1 + 0x34) = 0x3727c5ac;
                        (*global.0x18033d3b8)(*(arg1 + 0x50),*(arg1 + 0x40));
                        iVar4 = (*global.0x18033d4c8)(arg1 + 0xb0,*(arg1 + 0x3c),1,0);
                        if ((iVar4 == 0) &&
                           (iVar4 = (*global.0x18033d4c8)(arg1 + 0xb8,*(arg1 + 0x3c),1,0),
                           fVar3 = global.0x1802e4270, dVar2 = global.0x1802cb000, dVar1 = global.0x1802cac78,
                           iVar4 == 0)) {
                            if (0 < *(arg1 + 0x40)) {
                                iVar5 = 0;
                                do {
                                    fVar7 = sub.api_ms_win_crt_math_l1_1_0.dll_cos
                                                      ((iVar6 * fVar3) / (*(arg1 + 0x40) - dVar2));
                                    iVar6 = iVar6 + 1;
                                    *(iVar5 + *(arg1 + 0x50)) = (dVar2 - fVar7) * dVar1;
                                    iVar5 = iVar5 + 4;
                                } while (iVar6 < *(arg1 + 0x40));
                            }
                            return 0;
                        }
                    }
                }
            }
        }
    }
    return 0xf4241;
}

