
void fcn.180262070(int64_t arg1,int64_t arg2,int64_t arg3)

{
    double dVar1;
    double dVar2;
    double dVar3;
    double dVar4;
    float *pfVar5;
    ushort *puVar6;
    int64_t iVar7;
    int64_t iVar8;
    int64_t iVar9;
    double dVar10;
    float8 fVar11;
    float in_XMM3_Da;
    ushort uStackX_8;
    
    dVar4 = global.0x1802cf858;
    dVar3 = global.0x1802cf828;
    dVar2 = global.0x1802cf820;
    dVar1 = global.0x1802cc820;
    iVar9 = arg3;
    if (global.0x1802cb000 == in_XMM3_Da) {
        iVar7 = 0;
        if (3 < iVar9) {
            puVar6 = arg1 + 4;
            iVar8 = (iVar9 - 4U >> 2) + 1;
            pfVar5 = arg2 + 8;
            iVar7 = iVar8 * 4;
            do {
                fVar11 = pfVar5[-2] * dVar3;
                if (dVar4 <= fVar11) {
                    dVar10 = dVar2;
                    if (fVar11 <= dVar2) {
                        dVar10 = fVar11;
                    }
                }
                else {
                    dVar10 = dVar4;
                }
                uStackX_8 = SUB82(dVar10 + dVar1,0);
                puVar6[-2] = uStackX_8;
                fVar11 = pfVar5[-1] * dVar3;
                if (dVar4 <= fVar11) {
                    dVar10 = dVar2;
                    if (fVar11 <= dVar2) {
                        dVar10 = fVar11;
                    }
                }
                else {
                    dVar10 = dVar4;
                }
                uStackX_8 = SUB82(dVar10 + dVar1,0);
                puVar6[-1] = uStackX_8;
                fVar11 = *pfVar5 * dVar3;
                if (dVar4 <= fVar11) {
                    dVar10 = dVar2;
                    if (fVar11 <= dVar2) {
                        dVar10 = fVar11;
                    }
                }
                else {
                    dVar10 = dVar4;
                }
                uStackX_8 = SUB82(dVar10 + dVar1,0);
                *puVar6 = uStackX_8;
                fVar11 = pfVar5[1] * dVar3;
                if (dVar4 <= fVar11) {
                    dVar10 = dVar2;
                    if (fVar11 <= dVar2) {
                        dVar10 = fVar11;
                    }
                }
                else {
                    dVar10 = dVar4;
                }
                pfVar5 = pfVar5 + 4;
                uStackX_8 = SUB82(dVar10 + dVar1,0);
                puVar6[1] = uStackX_8;
                puVar6 = puVar6 + 4;
                iVar8 = iVar8 + -1;
            } while (iVar8 != 0);
        }
        if (iVar7 < iVar9) {
            do {
                fVar11 = *(arg2 + iVar7 * 4) * dVar3;
                if (dVar4 <= fVar11) {
                    dVar10 = dVar2;
                    if (fVar11 <= dVar2) {
                        dVar10 = fVar11;
                    }
                }
                else {
                    dVar10 = dVar4;
                }
                uStackX_8 = SUB82(dVar10 + dVar1,0);
                *(arg1 + iVar7 * 2) = uStackX_8;
                iVar7 = iVar7 + 1;
            } while (iVar7 < iVar9);
            return;
        }
    }
    else {
        iVar7 = 0;
        if (3 < iVar9) {
            puVar6 = arg1 + 4;
            iVar8 = (iVar9 - 4U >> 2) + 1;
            pfVar5 = arg2 + 8;
            iVar7 = iVar8 * 4;
            do {
                fVar11 = in_XMM3_Da * pfVar5[-2] * dVar3;
                if (dVar4 <= fVar11) {
                    dVar10 = dVar2;
                    if (fVar11 <= dVar2) {
                        dVar10 = fVar11;
                    }
                }
                else {
                    dVar10 = dVar4;
                }
                uStackX_8 = SUB82(dVar10 + dVar1,0);
                puVar6[-2] = uStackX_8;
                fVar11 = in_XMM3_Da * pfVar5[-1] * dVar3;
                if (dVar4 <= fVar11) {
                    dVar10 = dVar2;
                    if (fVar11 <= dVar2) {
                        dVar10 = fVar11;
                    }
                }
                else {
                    dVar10 = dVar4;
                }
                uStackX_8 = SUB82(dVar10 + dVar1,0);
                puVar6[-1] = uStackX_8;
                fVar11 = in_XMM3_Da * *pfVar5 * dVar3;
                if (dVar4 <= fVar11) {
                    dVar10 = dVar2;
                    if (fVar11 <= dVar2) {
                        dVar10 = fVar11;
                    }
                }
                else {
                    dVar10 = dVar4;
                }
                uStackX_8 = SUB82(dVar10 + dVar1,0);
                *puVar6 = uStackX_8;
                fVar11 = in_XMM3_Da * pfVar5[1] * dVar3;
                if (dVar4 <= fVar11) {
                    dVar10 = dVar2;
                    if (fVar11 <= dVar2) {
                        dVar10 = fVar11;
                    }
                }
                else {
                    dVar10 = dVar4;
                }
                pfVar5 = pfVar5 + 4;
                uStackX_8 = SUB82(dVar10 + dVar1,0);
                puVar6[1] = uStackX_8;
                puVar6 = puVar6 + 4;
                iVar8 = iVar8 + -1;
            } while (iVar8 != 0);
        }
        for (; iVar7 < iVar9; iVar7 = iVar7 + 1) {
            fVar11 = in_XMM3_Da * *(arg2 + iVar7 * 4) * dVar3;
            if (dVar4 <= fVar11) {
                dVar10 = dVar2;
                if (fVar11 <= dVar2) {
                    dVar10 = fVar11;
                }
            }
            else {
                dVar10 = dVar4;
            }
            uStackX_8 = SUB82(dVar10 + dVar1,0);
            *(arg1 + iVar7 * 2) = uStackX_8;
        }
    }
    return;
}

