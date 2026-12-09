
void fcn.1800165b0(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    float *pfVar1;
    float *pfVar2;
    float *pfVar3;
    float *pfVar4;
    float fVar5;
    float fVar6;
    ulong uVar7;
    ulong uVar8;
    bool bVar9;
    float *pfVar10;
    float *pfVar11;
    float *pfVar12;
    float *pfVar13;
    float *pfVar14;
    float *pfVar15;
    float *pfVar16;
    float *pfVar17;
    float *pfVar18;
    float *pfVar19;
    float *pfVar20;
    float *pfVar21;
    float *pfVar22;
    float *pfVar23;
    float *pfVar24;
    float *pfVar25;
    float *pfVar26;
    float *pfVar27;
    float *pfVar28;
    float *pfVar29;
    float *pfVar30;
    float *pfVar31;
    float *pfVar32;
    float *pfVar33;
    int iVar34;
    int iVar35;
    float *pfVar36;
    float *pfVar37;
    uint64_t uVar38;
    float fVar39;
    float fVar40;
    float fVar41;
    float fVar42;
    float fVar43;
    float fVar44;
    float fVar45;
    float fVar46;
    float fVar47;
    float fVar48;
    float fVar49;
    float fVar50;
    float fVar51;
    float fVar52;
    float fVar53;
    float fVar54;
    
    iVar34 = arg3;
    fVar39 = 0.0;
    fVar40 = 0.0;
    fVar41 = 0.0;
    fVar42 = 0.0;
    if (iVar34 < 0x10) {
        fVar41 = fVar39;
        fVar42 = 0.0;
        if (1 < iVar34) {
            do {
                iVar34 = iVar34 + -2;
                uVar7 = *arg1;
                arg1 = arg1 + 8;
                uVar8 = *arg2;
                arg2 = arg2 + 8;
                fVar41 = fVar41 + uVar7 * uVar8;
                fVar39 = fVar40 + (uVar7 >> 0x20) * (uVar8 >> 0x20);
                fVar40 = fVar39;
            } while (1 < iVar34);
            fVar42 = fVar41;
            if (iVar34 == 0) goto code_r0x000180016611;
        }
        fVar41 = fVar42;
        fVar39 = fVar39 + *arg1 * *arg2;
code_r0x000180016611:
        *arg4 = fVar39 + fVar41;
        return;
    }
    fVar43 = 0.0;
    fVar44 = 0.0;
    fVar45 = 0.0;
    fVar46 = 0.0;
    fVar47 = 0.0;
    fVar48 = 0.0;
    fVar49 = 0.0;
    fVar50 = 0.0;
    fVar51 = 0.0;
    fVar52 = 0.0;
    fVar53 = 0.0;
    fVar54 = 0.0;
    if (((arg1 & 0xfU) == 0) && ((arg2 & 0xfU) == 0)) {
joined_r0x000180016651:
        while (0xf < iVar34) {
            fVar5 = *arg1;
            pfVar10 = arg1 + 4;
            pfVar11 = arg1 + 8;
            pfVar12 = arg1 + 0xc;
            pfVar36 = arg1 + 0x10;
            pfVar13 = arg1 + 0x14;
            pfVar14 = arg1 + 0x18;
            pfVar15 = arg1 + 0x1c;
            pfVar1 = arg1 + 0x20;
            pfVar22 = arg1 + 0x24;
            pfVar23 = arg1 + 0x28;
            pfVar24 = arg1 + 0x2c;
            pfVar2 = arg1 + 0x30;
            pfVar25 = arg1 + 0x34;
            pfVar26 = arg1 + 0x38;
            pfVar27 = arg1 + 0x3c;
            arg1 = arg1 + 0x40;
            fVar6 = *arg2;
            pfVar28 = arg2 + 4;
            pfVar29 = arg2 + 8;
            pfVar30 = arg2 + 0xc;
            pfVar3 = arg2 + 0x10;
            pfVar31 = arg2 + 0x14;
            pfVar32 = arg2 + 0x18;
            pfVar33 = arg2 + 0x1c;
            pfVar37 = arg2 + 0x20;
            pfVar16 = arg2 + 0x24;
            pfVar17 = arg2 + 0x28;
            pfVar18 = arg2 + 0x2c;
            pfVar4 = arg2 + 0x30;
            pfVar19 = arg2 + 0x34;
            pfVar20 = arg2 + 0x38;
            pfVar21 = arg2 + 0x3c;
            arg2 = arg2 + 0x40;
            fVar39 = fVar39 + fVar5 * fVar6;
            fVar40 = fVar40 + *pfVar10 * *pfVar28;
            fVar41 = fVar41 + *pfVar11 * *pfVar29;
            fVar42 = fVar42 + *pfVar12 * *pfVar30;
            fVar43 = fVar43 + *pfVar36 * *pfVar3;
            fVar44 = fVar44 + *pfVar13 * *pfVar31;
            fVar45 = fVar45 + *pfVar14 * *pfVar32;
            fVar46 = fVar46 + *pfVar15 * *pfVar33;
            fVar47 = fVar47 + *pfVar1 * *pfVar37;
            fVar48 = fVar48 + *pfVar22 * *pfVar16;
            fVar49 = fVar49 + *pfVar23 * *pfVar17;
            fVar50 = fVar50 + *pfVar24 * *pfVar18;
            fVar51 = fVar51 + *pfVar2 * *pfVar4;
            fVar52 = fVar52 + *pfVar25 * *pfVar19;
            fVar53 = fVar53 + *pfVar26 * *pfVar20;
            fVar54 = fVar54 + *pfVar27 * *pfVar21;
            iVar34 = iVar34 + -0x10;
        }
joined_r0x0001800168aa:
        if (iVar34 == 0) goto code_r0x0001800166cd;
    }
    else if (((arg2 & 3U) == 0) && ((arg1 & 3U) == 0)) {
        pfVar36 = arg2;
        if ((arg2 & 0xcU) != 0) {
            if ((arg1 & 0xcU) != 0) {
                do {
                    iVar34 = arg3;
                    if ((arg2 & 0xcU) == 0) {
                        pfVar36 = arg2;
                        if ((arg1 & 0xcU) != 0) goto code_r0x000180016761;
                        goto joined_r0x000180016651;
                    }
                    fVar5 = *arg1;
                    arg1 = arg1 + 4;
                    fVar6 = *arg2;
                    arg2 = arg2 + 4;
                    fVar39 = fVar39 + fVar5 * fVar6;
                    arg3 = iVar34 - 1U;
                } while (iVar34 - 1U != 0);
                goto code_r0x0001800166cd;
            }
            pfVar36 = arg1;
            arg1 = arg2;
        }
code_r0x000180016761:
        fVar40 = *arg1;
        pfVar1 = arg1 + 4;
        pfVar2 = arg1 + 8;
        pfVar3 = arg1 + 0xc;
        arg1 = arg1 + 0x10;
        pfVar37 = pfVar36 + 4;
        fVar39 = fVar39 + fVar40 * *pfVar36;
        fVar40 = *pfVar1 * pfVar36[1] + 0.0;
        fVar41 = *pfVar2 * pfVar36[2] + 0.0;
        fVar42 = *pfVar3 * pfVar36[3] + 0.0;
        iVar35 = iVar34 + -0x14;
        arg2 = pfVar37;
        if (0x13 < iVar34) {
            if ((arg1 & 0xcU) == 0xc) {
                uVar38 = arg1 & 0xfffffffffffffff0;
                iVar34 = iVar35;
                do {
                    pfVar30 = uVar38 + 0xc;
                    pfVar31 = uVar38 + 0x10;
                    pfVar32 = uVar38 + 0x14;
                    pfVar33 = uVar38 + 0x18;
                    pfVar26 = uVar38 + 0x1c;
                    pfVar27 = uVar38 + 0x20;
                    pfVar28 = uVar38 + 0x24;
                    pfVar29 = uVar38 + 0x28;
                    pfVar22 = uVar38 + 0x2c;
                    pfVar23 = uVar38 + 0x30;
                    pfVar24 = uVar38 + 0x34;
                    pfVar25 = uVar38 + 0x38;
                    uVar38 = uVar38 + 0x30;
                    fVar5 = *arg2;
                    pfVar2 = arg2 + 4;
                    pfVar3 = arg2 + 8;
                    pfVar4 = arg2 + 0xc;
                    pfVar36 = arg2 + 0x10;
                    pfVar10 = arg2 + 0x14;
                    pfVar11 = arg2 + 0x18;
                    pfVar12 = arg2 + 0x1c;
                    pfVar1 = arg2 + 0x20;
                    pfVar13 = arg2 + 0x24;
                    pfVar14 = arg2 + 0x28;
                    pfVar15 = arg2 + 0x2c;
                    arg2 = arg2 + 0x30;
                    fVar39 = fVar39 + *pfVar30 * fVar5;
                    fVar40 = fVar40 + *pfVar31 * *pfVar2;
                    fVar41 = fVar41 + *pfVar32 * *pfVar3;
                    fVar42 = fVar42 + *pfVar33 * *pfVar4;
                    fVar43 = fVar43 + *pfVar26 * *pfVar36;
                    fVar44 = fVar44 + *pfVar27 * *pfVar10;
                    fVar45 = fVar45 + *pfVar28 * *pfVar11;
                    fVar46 = fVar46 + *pfVar29 * *pfVar12;
                    fVar47 = fVar47 + *pfVar22 * *pfVar1;
                    fVar48 = fVar48 + *pfVar23 * *pfVar13;
                    fVar49 = fVar49 + *pfVar24 * *pfVar14;
                    fVar50 = fVar50 + *pfVar25 * *pfVar15;
                    iVar35 = iVar34 + -0xc;
                    bVar9 = 0xb < iVar34;
                    iVar34 = iVar35;
                } while (bVar9);
            }
            else if ((arg1 & 0xcU) == 8) {
                uVar38 = arg1 & 0xfffffffffffffff0;
                iVar34 = iVar35;
                do {
                    pfVar30 = uVar38 + 8;
                    pfVar31 = uVar38 + 0xc;
                    pfVar32 = uVar38 + 0x10;
                    pfVar33 = uVar38 + 0x14;
                    pfVar26 = uVar38 + 0x18;
                    pfVar27 = uVar38 + 0x1c;
                    pfVar28 = uVar38 + 0x20;
                    pfVar29 = uVar38 + 0x24;
                    pfVar22 = uVar38 + 0x28;
                    pfVar23 = uVar38 + 0x2c;
                    pfVar24 = uVar38 + 0x30;
                    pfVar25 = uVar38 + 0x34;
                    uVar38 = uVar38 + 0x30;
                    fVar5 = *arg2;
                    pfVar2 = arg2 + 4;
                    pfVar3 = arg2 + 8;
                    pfVar4 = arg2 + 0xc;
                    pfVar36 = arg2 + 0x10;
                    pfVar10 = arg2 + 0x14;
                    pfVar11 = arg2 + 0x18;
                    pfVar12 = arg2 + 0x1c;
                    pfVar1 = arg2 + 0x20;
                    pfVar13 = arg2 + 0x24;
                    pfVar14 = arg2 + 0x28;
                    pfVar15 = arg2 + 0x2c;
                    arg2 = arg2 + 0x30;
                    fVar39 = fVar39 + *pfVar30 * fVar5;
                    fVar40 = fVar40 + *pfVar31 * *pfVar2;
                    fVar41 = fVar41 + *pfVar32 * *pfVar3;
                    fVar42 = fVar42 + *pfVar33 * *pfVar4;
                    fVar43 = fVar43 + *pfVar26 * *pfVar36;
                    fVar44 = fVar44 + *pfVar27 * *pfVar10;
                    fVar45 = fVar45 + *pfVar28 * *pfVar11;
                    fVar46 = fVar46 + *pfVar29 * *pfVar12;
                    fVar47 = fVar47 + *pfVar22 * *pfVar1;
                    fVar48 = fVar48 + *pfVar23 * *pfVar13;
                    fVar49 = fVar49 + *pfVar24 * *pfVar14;
                    fVar50 = fVar50 + *pfVar25 * *pfVar15;
                    iVar35 = iVar34 + -0xc;
                    bVar9 = 0xb < iVar34;
                    iVar34 = iVar35;
                } while (bVar9);
            }
            else {
                uVar38 = arg1 & 0xfffffffffffffff0;
                iVar34 = iVar35;
                do {
                    pfVar30 = uVar38 + 4;
                    pfVar31 = uVar38 + 8;
                    pfVar32 = uVar38 + 0xc;
                    pfVar33 = uVar38 + 0x10;
                    pfVar26 = uVar38 + 0x14;
                    pfVar27 = uVar38 + 0x18;
                    pfVar28 = uVar38 + 0x1c;
                    pfVar29 = uVar38 + 0x20;
                    pfVar22 = uVar38 + 0x24;
                    pfVar23 = uVar38 + 0x28;
                    pfVar24 = uVar38 + 0x2c;
                    pfVar25 = uVar38 + 0x30;
                    uVar38 = uVar38 + 0x30;
                    fVar5 = *arg2;
                    pfVar2 = arg2 + 4;
                    pfVar3 = arg2 + 8;
                    pfVar4 = arg2 + 0xc;
                    pfVar36 = arg2 + 0x10;
                    pfVar10 = arg2 + 0x14;
                    pfVar11 = arg2 + 0x18;
                    pfVar12 = arg2 + 0x1c;
                    pfVar1 = arg2 + 0x20;
                    pfVar13 = arg2 + 0x24;
                    pfVar14 = arg2 + 0x28;
                    pfVar15 = arg2 + 0x2c;
                    arg2 = arg2 + 0x30;
                    fVar39 = fVar39 + *pfVar30 * fVar5;
                    fVar40 = fVar40 + *pfVar31 * *pfVar2;
                    fVar41 = fVar41 + *pfVar32 * *pfVar3;
                    fVar42 = fVar42 + *pfVar33 * *pfVar4;
                    fVar43 = fVar43 + *pfVar26 * *pfVar36;
                    fVar44 = fVar44 + *pfVar27 * *pfVar10;
                    fVar45 = fVar45 + *pfVar28 * *pfVar11;
                    fVar46 = fVar46 + *pfVar29 * *pfVar12;
                    fVar47 = fVar47 + *pfVar22 * *pfVar1;
                    fVar48 = fVar48 + *pfVar23 * *pfVar13;
                    fVar49 = fVar49 + *pfVar24 * *pfVar14;
                    fVar50 = fVar50 + *pfVar25 * *pfVar15;
                    iVar35 = iVar34 + -0xc;
                    bVar9 = 0xb < iVar34;
                    iVar34 = iVar35;
                } while (bVar9);
            }
            arg1 = arg1 - (pfVar37 - arg2);
        }
        iVar34 = iVar35 + 0x10;
        goto joined_r0x0001800168aa;
    }
    if (1 < iVar34) {
        do {
            iVar34 = iVar34 + -2;
            uVar7 = *arg1;
            arg1 = arg1 + 8;
            uVar8 = *arg2;
            arg2 = arg2 + 8;
            fVar39 = fVar39 + uVar7 * uVar8;
            fVar40 = fVar40 + (uVar7 >> 0x20) * (uVar8 >> 0x20);
            fVar41 = fVar41 + 0.0;
            fVar42 = fVar42 + 0.0;
        } while (1 < iVar34);
        if (iVar34 == 0) goto code_r0x0001800166cd;
    }
    fVar39 = fVar39 + *arg1 * *arg2;
code_r0x0001800166cd:
    *arg4 = fVar40 + fVar44 + fVar48 + fVar52 + fVar42 + fVar46 + fVar50 + fVar54 +
            fVar39 + fVar43 + fVar47 + fVar51 + fVar41 + fVar45 + fVar49 + fVar53;
    return;
}

