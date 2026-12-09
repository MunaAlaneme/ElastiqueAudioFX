
ulong fcn.180291770(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    float *pfVar1;
    float fVar2;
    int iVar3;
    uint32_t uVar4;
    uint uVar5;
    int64_t iVar6;
    float *pfVar7;
    float *pfVar8;
    int iVar9;
    uint64_t uVar10;
    int iVar11;
    int iVar12;
    float fVar13;
    float fVar14;
    uint uVar15;
    
    fVar14 = global.0x1802e42f8;
    iVar11 = *arg4;
    iVar6 = iVar11;
    iVar3 = *(arg1 + 0x20);
    if (0 < iVar11) {
        iVar11 = 1;
        pfVar8 = arg2;
        do {
            iVar12 = 1;
            fVar13 = *(arg2 + -4 + iVar11 * 4);
            *pfVar8 = fVar13;
            if (1 < iVar3) {
                iVar9 = iVar11;
                if (4 < iVar3) {
                    uVar4 = (iVar3 - 5U >> 2) + 1;
                    uVar10 = uVar4;
                    pfVar7 = arg2 + (iVar11 + 2) * 4;
                    iVar12 = uVar4 * 4;
                    iVar9 = iVar11 + iVar12;
                    iVar12 = iVar12 + 1;
                    do {
                        fVar13 = pfVar7[-2] + fVar14 + fVar13;
                        *pfVar8 = fVar13;
                        fVar13 = pfVar7[-1] + fVar14 + fVar13;
                        *pfVar8 = fVar13;
                        fVar13 = *pfVar7 + fVar14 + fVar13;
                        *pfVar8 = fVar13;
                        pfVar1 = pfVar7 + 1;
                        pfVar7 = pfVar7 + 4;
                        fVar13 = *pfVar1 + fVar14 + fVar13;
                        *pfVar8 = fVar13;
                        uVar10 = uVar10 - 1;
                    } while (uVar10 != 0);
                }
                if (iVar12 < iVar3) {
                    uVar10 = iVar3 - iVar12;
                    pfVar7 = arg2 + iVar9 * 4;
                    do {
                        fVar2 = *pfVar7;
                        pfVar7 = pfVar7 + 1;
                        fVar13 = fVar13 + fVar2 + fVar14;
                        *pfVar8 = fVar13;
                        uVar10 = uVar10 - 1;
                    } while (uVar10 != 0);
                }
            }
            iVar11 = iVar11 + iVar3;
            *pfVar8 = fVar13 / iVar3;
            pfVar8 = pfVar8 + 1;
            iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
        iVar11 = *arg4;
    }
    fVar14 = *(arg1 + 0x28);
    uVar15 = 1;
    uVar5 = fcn.180293bc0(*(arg1 + 8));
    *arg4 = uVar5;
    (**(**(arg1 + 0x10) + 8))(*(arg1 + 0x10),arg2,arg2,uVar5,fVar14,uVar15,iVar11);
    (**(**(arg1 + 0x18) + 8))(*(arg1 + 0x18),arg2,arg2,*arg4);
    iVar11 = 0;
    if (0 < *arg4) {
        do {
            uVar4 = *(arg3 + 4);
            iVar11 = iVar11 + 1;
            uVar5 = *arg2;
            arg2 = arg2 + 4;
            *(arg3 + 8) = uVar4;
            *(arg3 + 4) = uVar4 + 1 & *(arg3 + 0x10);
            *(*(arg3 + 0x18) + uVar4 * 4) = uVar5;
        } while (iVar11 < *arg4);
    }
    return 0;
}

