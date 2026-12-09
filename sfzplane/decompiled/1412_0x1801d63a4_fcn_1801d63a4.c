
void fcn.1801d63a4(ulong noname_0,int64_t arg1,int64_t arg2)

{
    float8 fVar1;
    float8 fVar2;
    float8 fVar3;
    uchar auVar4 [16];
    uchar auVar5 [16];
    uchar auVar6 [16];
    uchar auVar7 [16];
    uint32_t uVar8;
    float8 *pfVar9;
    uchar (*pauVar10) [16];
    uchar (*pauVar11) [16];
    uint32_t uVar12;
    float8 in_XMM0_Qa;
    
    uVar12 = arg2;
    pfVar9 = arg1 + 0x10;
    if (4 < uVar12) {
        if ((arg1 & 7U) == 0) {
            if ((arg1 & 0xfU) != 0) {
                *arg1 = *arg1 * in_XMM0_Qa;
                arg1 = arg1 + 8;
                uVar12 = uVar12 - 1;
            }
            pauVar10 = arg1 + 0x10;
            uVar8 = uVar12 & 0xfffffffc;
            arg2 = uVar12 & 3;
            pauVar11 = arg1;
            if (uVar8 < 0x20001) {
                do {
                    fVar1 = *(*arg1 + 8) * in_XMM0_Qa;
                    fVar3 = **pauVar10;
                    fVar2 = *(*pauVar10 + 8) * in_XMM0_Qa;
                    auVar4._8_4_ = SUB84(fVar1,0);
                    auVar4._0_8_ = **arg1 * in_XMM0_Qa;
                    auVar4._12_4_ = fVar1 >> 0x20;
                    *arg1 = auVar4;
                    arg1 = arg1 + 0x20;
                    uVar8 = uVar8 - 4;
                    auVar6._8_4_ = SUB84(fVar2,0);
                    auVar6._0_8_ = fVar3 * in_XMM0_Qa;
                    auVar6._12_4_ = fVar2 >> 0x20;
                    *pauVar10 = auVar6;
                    pauVar10 = pauVar10 + 2;
                } while (uVar8 != 0);
            }
            else {
                do {
                    fVar3 = *pauVar11[1];
                    fVar2 = *(pauVar11[1] + 8);
                    fVar1 = *(*pauVar11 + 8) * in_XMM0_Qa;
                    arg1 = pauVar11 + 2;
                    uVar8 = uVar8 - 4;
                    auVar5._8_4_ = SUB84(fVar1,0);
                    auVar5._0_8_ = **pauVar11 * in_XMM0_Qa;
                    auVar5._12_4_ = fVar1 >> 0x20;
                    *pauVar11 = auVar5;
                    fVar2 = fVar2 * in_XMM0_Qa;
                    auVar7._8_4_ = SUB84(fVar2,0);
                    auVar7._0_8_ = fVar3 * in_XMM0_Qa;
                    auVar7._12_4_ = fVar2 >> 0x20;
                    pauVar11[1] = auVar7;
                    pauVar11 = arg1;
                } while (uVar8 != 0);
            }
        }
        else {
            uVar8 = uVar12 & 0xfffffffc;
            arg2 = uVar12 & 3;
            pauVar10 = arg1;
            if (uVar8 < 0x20001) {
                do {
                    fVar1 = *(*arg1 + 8);
                    fVar2 = *pfVar9;
                    fVar3 = pfVar9[1];
                    **arg1 = **arg1 * in_XMM0_Qa;
                    *(*arg1 + 8) = fVar1 * in_XMM0_Qa;
                    arg1 = arg1 + 0x20;
                    uVar8 = uVar8 - 4;
                    *pfVar9 = fVar2 * in_XMM0_Qa;
                    pfVar9[1] = fVar3 * in_XMM0_Qa;
                    pfVar9 = pfVar9 + 4;
                } while (uVar8 != 0);
            }
            else {
                do {
                    fVar1 = *(*pauVar10 + 8);
                    fVar2 = *pauVar10[1];
                    fVar3 = *(pauVar10[1] + 8);
                    arg1 = pauVar10 + 2;
                    uVar8 = uVar8 - 4;
                    **pauVar10 = **pauVar10 * in_XMM0_Qa;
                    *(*pauVar10 + 8) = fVar1 * in_XMM0_Qa;
                    *pauVar10[1] = fVar2 * in_XMM0_Qa;
                    *(pauVar10[1] + 8) = fVar3 * in_XMM0_Qa;
                    pauVar10 = arg1;
                } while (uVar8 != 0);
            }
        }
    }
    uVar12 = arg2;
    while (uVar12 != 0) {
        **arg1 = **arg1 * in_XMM0_Qa;
        arg1 = *arg1 + 8;
        uVar12 = arg2 - 1;
        arg2 = uVar12;
    }
    return;
}

