
int method.PSOLASynthForElastiqueProV3::CPSOLASynthesis.virtual_48(int64_t arg1)

{
    float8 fVar1;
    float fVar2;
    int iVar3;
    int iVar4;
    int iVar5;
    int iVar6;
    char cVar7;
    int iVar8;
    int iVar9;
    int iVar10;
    float fVar11;
    float fVar12;
    float fVar13;
    int aiStackX_8 [2];
    int iStackX_10;
    int iStackX_18;
    int iStackX_20;
    
    iStackX_18 = *(arg1 + 0xa8);
    iVar5 = *(arg1 + 0x98);
    iVar6 = *(arg1 + 0xb8);
    iVar9 = 0;
    iVar8 = *(arg1 + 0xa0);
    iVar10 = *(arg1 + 0xb4);
    cVar7 = *(arg1 + 0xd0);
    iVar3 = *(arg1 + 0x94) - iVar5;
    fVar1 = *(arg1 + 0x78);
    iStackX_10 = iVar6;
    iStackX_20 = iVar5;
    iVar4 = (**(**(arg1 + 8) + 0x28))();
    fVar2 = global.0x1802cd978;
    if (iVar4 == 0) {
code_r0x0001802885f2:
        iVar5 = -1;
    }
    else {
        if (iVar5 < *(arg1 + 0xd2) * iVar6 * iVar8 + *(arg1 + 0x8c)) {
            do {
                fVar13 = iVar3;
                iVar5 = (**(**(arg1 + 8) + 0x90))(*(arg1 + 8),iVar10,fVar1);
                fVar11 = (**(**(arg1 + 8) + 0x70))(*(arg1 + 8),iVar5);
                if ((*(arg1 + 0x44) <= fVar11 && fVar11 != *(arg1 + 0x44)) && (iVar5 == iVar10)) {
                    iVar5 = iVar10 + 1;
                }
                if (iVar5 < 0) {
                    return iVar5;
                }
                if ((*(arg1 + 0xd2) != '\0') && (iVar10 + 1 < iVar5)) {
                    fVar11 = (**(**(arg1 + 8) + 0x70))(*(arg1 + 8),iVar5 + -1);
                    if (*(arg1 + 0x44) <= fVar11 && fVar11 != *(arg1 + 0x44)) {
                        iVar5 = iVar5 + -1;
                    }
                }
                iVar3 = (**(**(arg1 + 8) + 0x60))(*(arg1 + 8),iVar5);
                if (iVar3 < 0) goto code_r0x0001802885f2;
                if (((cVar7 != '\0') || (*(arg1 + 0xd2) == '\0')) ||
                   (fVar11 = (**(**(arg1 + 8) + 0x70))(*(arg1 + 8),iVar5),
                   fVar11 < *(arg1 + 0x44) || fVar11 == *(arg1 + 0x44))) {
                    iVar8 = (**(**(arg1 + 8) + 0x58))(*(arg1 + 8),iVar5);
                    fVar11 = *(arg1 + 0x40);
                    cVar7 = '\0';
                    fVar12 = *(arg1 + 0x38);
                    iVar8 = iVar8 + (iVar3 * *(arg1 + 0x48) * *(arg1 + 0x50) - *(arg1 + 0x9c));
                    if (iVar8 <= iVar9) {
                        iVar8 = iVar9;
                    }
                    iVar9 = iVar8;
                }
                else {
                    aiStackX_8[0] = iVar5;
                    iVar6 = (**(**(arg1 + 8) + 0x98))(*(arg1 + 8),aiStackX_8,*(arg1 + 0xbc) * *(arg1 + 0x40));
                    if (iVar6 == -1) goto code_r0x0001802885f2;
                    iVar4 = (**(**(arg1 + 8) + 0x58))(*(arg1 + 8),iVar5);
                    iVar3 = iVar5 + 1;
                    if (iVar3 < aiStackX_8[0]) {
                        do {
                            fVar11 = (**(**(arg1 + 8) + 0x70))(*(arg1 + 8),iVar3);
                            if (*(arg1 + 0x44) <= fVar11 && fVar11 != *(arg1 + 0x44)) {
                                iVar6 = (**(**(arg1 + 8) + 0x58))(*(arg1 + 8),iVar3);
                                iVar6 = iVar6 - iVar4;
                                break;
                            }
                            iVar3 = iVar3 + 1;
                        } while (iVar3 < aiStackX_8[0]);
                    }
                    fVar11 = *(arg1 + 0x40);
                    iVar9 = (iVar6 - *(arg1 + 0x9c)) + iVar4;
                    fVar12 = *(arg1 + 0x38);
                    iVar3 = iVar4 - iStackX_18 >> 1;
                    if (iStackX_10 * iVar8 < iVar3) {
                        iVar3 = iStackX_10 * iVar8;
                    }
                    cVar7 = '\x01';
                    fVar13 = fVar13 + fVar11 * (iVar6 - iVar3);
                    fVar1 = fVar1 + fVar12 * (iVar6 - iVar3) * fVar11;
                    iVar6 = iStackX_10;
                    iStackX_18 = iVar4;
                }
                iVar6 = iVar6 + 1;
                if (iVar5 != iVar10) {
                    iVar6 = 1;
                }
                iVar4 = iStackX_20 + fVar13;
                iStackX_10 = iVar6;
                iStackX_20 = iVar4;
                fVar13 = sub.api_ms_win_crt_math_l1_1_0.dll_floorf(iVar3 * fVar11 + fVar2);
                iVar8 = fVar13;
                if (iVar8 < 2) {
                    iVar8 = 2;
                }
                fVar11 = sub.api_ms_win_crt_math_l1_1_0.dll_floorf(*(arg1 + 0xa4) * fVar11 * fVar12);
                fVar1 = fVar1 + fVar11;
                iVar10 = iVar5;
                iVar3 = iVar8;
            } while (iVar4 < *(arg1 + 0xd2) * iVar6 * iVar8 + *(arg1 + 0x8c));
        }
        iVar5 = 0;
        if (0 < iVar9) {
            iVar5 = iVar9;
        }
    }
    return iVar5;
}

