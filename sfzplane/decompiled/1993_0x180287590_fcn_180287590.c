
ulong fcn.180287590(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int iVar1;
    int64_t iVar2;
    uint32_t uVar3;
    int iVar4;
    int64_t iVar5;
    int64_t iVar6;
    int iVar7;
    int iVar8;
    int iVar9;
    int iVar10;
    int iVar11;
    uint64_t uVar12;
    int iVar13;
    float fVar14;
    float fVar15;
    float fVar16;
    
    iVar9 = arg3;
    iVar10 = arg4;
    iVar13 = *(arg1 + 0xe4) >> 6;
    if (0x10 < iVar13) {
        iVar13 = 0x10;
    }
    iVar8 = *(arg1 + 0xf8);
    if (iVar8 < 0) {
        return 0;
    }
    if (iVar8 < 9) {
        iVar8 = (iVar10 - iVar9) * 2;
        iVar7 = iVar8 - iVar13;
        if (iVar7 < 0) {
            iVar7 = 0;
        }
        (*global.0x18033d3b8)(arg2 + iVar9 * 2 * 4,iVar7);
        if (-iVar13 < 0) {
            iVar8 = iVar8 - iVar13;
            uVar12 = (~-iVar13 >> 1) + 1;
            do {
                iVar7 = iVar13 + (iVar9 - iVar10) * 2 + iVar8;
                iVar11 = iVar8;
                if (iVar8 < 0) {
                    iVar11 = 0;
                }
                iVar4 = iVar8 + 1;
                if (iVar4 < 0) {
                    iVar4 = 0;
                }
                iVar8 = iVar8 + 2;
                fVar16 = iVar7 / iVar13;
                *(arg2 + iVar11 * 4) = fVar16 * *(arg2 + iVar11 * 4);
                *(arg2 + iVar4 * 4) = fVar16 * *(arg2 + iVar4 * 4);
                uVar12 = uVar12 - 1;
            } while (uVar12 != 0);
        }
    }
    else if (iVar8 < 0xc) {
        iVar13 = iVar13 >> 1;
        iVar8 = (iVar10 - iVar13) - iVar9;
        if (iVar8 < 0) {
            iVar8 = 0;
        }
        iVar2 = arg2 + (*(arg1 + 0xe4) >> 1) * 4;
        (*global.0x18033d3b8)(arg2 + iVar9 * 4,iVar8);
        (*global.0x18033d3b8)(iVar2 + iVar9 * 4,iVar8);
        iVar8 = -iVar13;
        if (3 < iVar13) {
            iVar7 = iVar10 + 2 + (iVar8 - iVar9);
            iVar11 = (iVar13 - iVar10) + iVar9;
            uVar3 = (iVar13 - 4U >> 2) + 1;
            fVar16 = iVar13;
            uVar12 = uVar3;
            iVar8 = iVar8 + uVar3 * 4;
            do {
                iVar4 = iVar7 + -2;
                if (iVar4 < 0) {
                    iVar4 = 0;
                }
                iVar5 = iVar4;
                iVar4 = iVar7 + -1;
                if (iVar4 < 0) {
                    iVar4 = 0;
                }
                fVar14 = (iVar7 + iVar11 + -2) / fVar16;
                fVar15 = (iVar7 + iVar11 + -1) / fVar16;
                *(arg2 + iVar5 * 4) = fVar14 * *(arg2 + iVar5 * 4);
                *(iVar2 + iVar5 * 4) = fVar14 * *(iVar2 + iVar5 * 4);
                iVar5 = iVar4;
                iVar4 = iVar7;
                if (iVar7 < 0) {
                    iVar4 = 0;
                }
                fVar14 = (iVar7 + iVar11) / fVar16;
                *(arg2 + iVar5 * 4) = fVar15 * *(arg2 + iVar5 * 4);
                *(iVar2 + iVar5 * 4) = fVar15 * *(iVar2 + iVar5 * 4);
                iVar5 = iVar4;
                iVar1 = iVar7 + iVar11 + 1;
                iVar4 = iVar7 + 1;
                if (iVar4 < 0) {
                    iVar4 = 0;
                }
                iVar7 = iVar7 + 4;
                fVar15 = iVar1 / fVar16;
                *(arg2 + iVar5 * 4) = fVar14 * *(arg2 + iVar5 * 4);
                *(iVar2 + iVar5 * 4) = fVar14 * *(iVar2 + iVar5 * 4);
                iVar5 = iVar4;
                *(arg2 + iVar5 * 4) = fVar15 * *(arg2 + iVar5 * 4);
                *(iVar2 + iVar5 * 4) = fVar15 * *(iVar2 + iVar5 * 4);
                uVar12 = uVar12 - 1;
            } while (uVar12 != 0);
        }
        if (iVar8 < 0) {
            iVar7 = (iVar8 - iVar9) + iVar10;
            iVar5 = -iVar8;
            do {
                iVar8 = iVar7 + (iVar13 - iVar10) + iVar9;
                iVar11 = iVar7;
                if (iVar7 < 0) {
                    iVar11 = 0;
                }
                iVar7 = iVar7 + 1;
                iVar6 = iVar11;
                fVar16 = iVar8 / iVar13;
                *(arg2 + iVar6 * 4) = fVar16 * *(arg2 + iVar6 * 4);
                *(iVar2 + iVar6 * 4) = fVar16 * *(iVar2 + iVar6 * 4);
                iVar5 = iVar5 + -1;
            } while (iVar5 != 0);
        }
    }
    return 0;
}

