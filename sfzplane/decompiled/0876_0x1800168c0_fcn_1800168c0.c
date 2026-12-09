
void fcn.1800168c0(int64_t arg1,int64_t arg2,int64_t arg3)

{
    float fVar1;
    float fVar2;
    float fVar3;
    bool bVar4;
    float fVar5;
    float fVar6;
    float fVar7;
    float fVar8;
    float fVar9;
    float fVar10;
    float fVar11;
    float fVar12;
    float fVar13;
    int64_t iVar14;
    int64_t iVar15;
    
    iVar14 = (arg3 & 0xffffffffU) - 4;
    if (3 < (arg3 & 0xffffffffU)) {
        if ((arg1 & 0xfU) == 0) {
            iVar15 = iVar14;
            if ((arg2 & 0xfU) == 0) {
                do {
                    fVar1 = *arg1;
                    fVar2 = *(arg1 + 4);
                    fVar3 = *(arg1 + 8);
                    fVar5 = *(arg1 + 0xc);
                    fVar6 = *(arg1 + 0x10);
                    fVar7 = *(arg1 + 0x14);
                    fVar8 = *(arg1 + 0x18);
                    fVar9 = *(arg1 + 0x1c);
                    fVar10 = *arg2;
                    fVar11 = *(arg2 + 8);
                    fVar12 = *(arg2 + 0x10);
                    fVar13 = *(arg2 + 0x18);
                    *arg2 = fVar1 * fVar10 - fVar2 * *(arg2 + 4);
                    *(arg2 + 4) = fVar2 * fVar10 + fVar1 * *(arg2 + 4);
                    *(arg2 + 8) = fVar3 * fVar11 - fVar5 * *(arg2 + 0xc);
                    *(arg2 + 0xc) = fVar5 * fVar11 + fVar3 * *(arg2 + 0xc);
                    *(arg2 + 0x10) = fVar6 * fVar12 - fVar7 * *(arg2 + 0x14);
                    *(arg2 + 0x14) = fVar7 * fVar12 + fVar6 * *(arg2 + 0x14);
                    *(arg2 + 0x18) = fVar8 * fVar13 - fVar9 * *(arg2 + 0x1c);
                    *(arg2 + 0x1c) = fVar9 * fVar13 + fVar8 * *(arg2 + 0x1c);
                    arg1 = arg1 + 0x20;
                    arg2 = arg2 + 0x20;
                    iVar14 = iVar15 + -4;
                    bVar4 = 3 < iVar15;
                    iVar15 = iVar14;
                } while (bVar4);
                goto code_r0x0001800169f7;
            }
        }
        else {
            iVar15 = iVar14;
            if ((arg2 & 0xfU) == 0) {
                do {
                    fVar1 = *arg1;
                    fVar2 = *(arg1 + 4);
                    fVar3 = *(arg1 + 8);
                    fVar5 = *(arg1 + 0xc);
                    fVar6 = *(arg1 + 0x10);
                    fVar7 = *(arg1 + 0x14);
                    fVar8 = *(arg1 + 0x18);
                    fVar9 = *(arg1 + 0x1c);
                    fVar10 = *arg2;
                    fVar11 = *(arg2 + 8);
                    fVar12 = *(arg2 + 0x10);
                    fVar13 = *(arg2 + 0x18);
                    *arg2 = fVar1 * fVar10 - fVar2 * *(arg2 + 4);
                    *(arg2 + 4) = fVar2 * fVar10 + fVar1 * *(arg2 + 4);
                    *(arg2 + 8) = fVar3 * fVar11 - fVar5 * *(arg2 + 0xc);
                    *(arg2 + 0xc) = fVar5 * fVar11 + fVar3 * *(arg2 + 0xc);
                    *(arg2 + 0x10) = fVar6 * fVar12 - fVar7 * *(arg2 + 0x14);
                    *(arg2 + 0x14) = fVar7 * fVar12 + fVar6 * *(arg2 + 0x14);
                    *(arg2 + 0x18) = fVar8 * fVar13 - fVar9 * *(arg2 + 0x1c);
                    *(arg2 + 0x1c) = fVar9 * fVar13 + fVar8 * *(arg2 + 0x1c);
                    arg1 = arg1 + 0x20;
                    arg2 = arg2 + 0x20;
                    iVar14 = iVar15 + -4;
                    bVar4 = 3 < iVar15;
                    iVar15 = iVar14;
                } while (bVar4);
                goto code_r0x0001800169f7;
            }
        }
        do {
            fVar1 = *arg1;
            fVar2 = *(arg1 + 4);
            fVar3 = *(arg1 + 8);
            fVar5 = *(arg1 + 0xc);
            fVar6 = *(arg1 + 0x10);
            fVar7 = *(arg1 + 0x14);
            fVar8 = *(arg1 + 0x18);
            fVar9 = *(arg1 + 0x1c);
            fVar10 = *arg2;
            fVar11 = *(arg2 + 8);
            fVar12 = *(arg2 + 0x10);
            fVar13 = *(arg2 + 0x18);
            *arg2 = fVar1 * fVar10 - fVar2 * *(arg2 + 4);
            *(arg2 + 4) = fVar2 * fVar10 + fVar1 * *(arg2 + 4);
            *(arg2 + 8) = fVar3 * fVar11 - fVar5 * *(arg2 + 0xc);
            *(arg2 + 0xc) = fVar5 * fVar11 + fVar3 * *(arg2 + 0xc);
            *(arg2 + 0x10) = fVar6 * fVar12 - fVar7 * *(arg2 + 0x14);
            *(arg2 + 0x14) = fVar7 * fVar12 + fVar6 * *(arg2 + 0x14);
            *(arg2 + 0x18) = fVar8 * fVar13 - fVar9 * *(arg2 + 0x1c);
            *(arg2 + 0x1c) = fVar9 * fVar13 + fVar8 * *(arg2 + 0x1c);
            arg1 = arg1 + 0x20;
            arg2 = arg2 + 0x20;
            iVar14 = iVar15 + -4;
            bVar4 = 3 < iVar15;
            iVar15 = iVar14;
        } while (bVar4);
    }
code_r0x0001800169f7:
    iVar15 = iVar14 + 4;
    if (-4 < iVar14) {
        do {
            fVar1 = *arg2;
            fVar2 = *(arg1 + 4);
            fVar3 = *arg1;
            *arg2 = *arg1 * fVar1 - fVar2 * *(arg2 + 4);
            *(arg2 + 4) = fVar1 * fVar2 + *(arg2 + 4) * fVar3;
            arg1 = arg1 + 8;
            arg2 = arg2 + 8;
            iVar15 = iVar15 + -1;
        } while (iVar15 != 0);
    }
    return;
}

