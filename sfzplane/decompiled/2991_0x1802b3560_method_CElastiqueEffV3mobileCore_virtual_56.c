
int method.CElastiqueEffV3mobileCore.virtual_56(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int64_t *piVar1;
    int64_t iVar2;
    int64_t iVar3;
    float fVar4;
    float fVar5;
    float fVar6;
    int64_t iVar7;
    int64_t iVar8;
    int iVar9;
    int iVar10;
    int iVar11;
    int iVar12;
    int iVar13;
    int64_t iVar14;
    int64_t iVar15;
    float fVar16;
    float8 fVar17;
    float fVar18;
    float fVar19;
    float fVar20;
    float in_stack_00000028;
    
    iVar13 = *(arg1 + 0x590);
    iVar10 = 0;
    iVar11 = arg3;
    iVar15 = iVar11;
    iVar14 = 0;
    iVar9 = 0;
    if (0 < iVar13) {
        do {
            sub.VCRUNTIME140.dll_memcpy(*(iVar14 + *(arg1 + 0x560)),*(iVar14 + arg2),iVar15 * 4);
            iVar13 = *(arg1 + 0x590);
            iVar14 = iVar14 + 8;
            iVar9 = iVar9 + 1;
        } while (iVar9 < iVar13);
    }
    fVar6 = global.0x1802cdcc0;
    fVar5 = global.0x1802cd978;
    fVar4 = global.0x1802cb740;
    iVar9 = 0;
    if (*(arg1 + 0x58c) < iVar11) {
        iVar14 = 0;
        fVar16 = *(arg1 + 0x578);
        do {
            fVar19 = fVar16 * fVar16;
            *(arg1 + 0x57c) = fVar19;
            if (*(arg1 + 0x5a8) != '\0') {
                fVar18 = fVar16 * fVar19;
                *(arg1 + 0x580) = fVar18;
                *(arg1 + 0x570) = fVar18 - fVar19;
                *(arg1 + 0x574) = fVar19 * fVar6 - (fVar18 + fVar18);
                *(arg1 + 0x568) = ((fVar18 + fVar18) - fVar19 * fVar6) + fVar4;
                *(arg1 + 0x56c) = (fVar18 - (fVar19 + fVar19)) + fVar16;
            }
            iVar13 = *(arg1 + 0x590);
            iVar12 = 0;
            if (0 < iVar13) {
                iVar7 = 0;
                do {
                    iVar2 = *(arg1 + 0x560);
                    iVar8 = *(arg1 + 0x58c);
                    iVar3 = *(iVar7 + iVar2);
                    if (*(arg1 + 0x5a8) == '\0') {
                        fVar20 = ((*(iVar3 + iVar8 * 4) - *(iVar3 + -4 + iVar8 * 4)) - *(iVar3 + -0xc + iVar8 * 4)) +
                                 *(iVar3 + -8 + iVar8 * 4);
                        *(arg1 + 0x568) = fVar20;
                        fVar18 = (*(*(iVar7 + iVar2) + -0xc + iVar8 * 4) - *(*(iVar7 + iVar2) + -8 + iVar8 * 4)) -
                                 fVar20;
                        *(arg1 + 0x56c) = fVar18;
                        fVar19 = *(*(iVar7 + iVar2) + -4 + iVar8 * 4) - *(*(iVar7 + iVar2) + -0xc + iVar8 * 4);
                        *(arg1 + 0x570) = fVar19;
                        fVar16 = *(*(iVar7 + iVar2) + -8 + iVar8 * 4);
                        *(arg1 + 0x574) = fVar16;
                        fVar16 = *(arg1 + 0x578) * fVar20 * *(arg1 + 0x57c) + fVar18 * *(arg1 + 0x57c) +
                                 *(arg1 + 0x578) * fVar19 + fVar16;
                    }
                    else {
                        fVar16 = *(iVar3 + -8 + iVar8 * 4);
                        fVar19 = (((fVar16 - *(iVar3 + -0xc + iVar8 * 4)) + *(iVar3 + -4 + iVar8 * 4)) - fVar16) * fVar5
                        ;
                        *(arg1 + 0x584) = fVar19;
                        iVar3 = *(iVar7 + iVar2);
                        fVar16 = *(iVar3 + -4 + iVar8 * 4);
                        fVar16 = (((fVar16 - *(iVar3 + -8 + iVar8 * 4)) + *(iVar3 + iVar8 * 4)) - fVar16) * fVar5;
                        *(arg1 + 0x588) = fVar16;
                        fVar16 = *(*(iVar7 + iVar2) + -8 + iVar8 * 4) * *(arg1 + 0x568) + fVar19 * *(arg1 + 0x56c) +
                                 fVar16 * *(arg1 + 0x570) + *(*(iVar7 + iVar2) + -4 + iVar8 * 4) * *(arg1 + 0x574);
                    }
                    piVar1 = iVar7 + arg4;
                    iVar12 = iVar12 + 1;
                    iVar7 = iVar7 + 8;
                    *(iVar14 + *piVar1) = fVar16;
                    iVar13 = *(arg1 + 0x590);
                } while (iVar12 < iVar13);
            }
            iVar9 = iVar9 + 1;
            iVar14 = iVar14 + 4;
            fVar17 = in_stack_00000028 + *(arg1 + 0x5a0);
            iVar12 = fVar17;
            *(arg1 + 0x5a0) = fVar17;
            *(arg1 + 0x58c) = iVar12;
            fVar16 = fVar17 - iVar12;
            *(arg1 + 0x578) = fVar16;
        } while (iVar12 < iVar11);
    }
    else {
        fVar17 = *(arg1 + 0x5a0);
    }
    fVar17 = fVar17 - iVar11;
    *(arg1 + 0x5a0) = fVar17;
    if (0 < iVar13) {
        iVar14 = 0;
        do {
            iVar10 = iVar10 + 1;
            iVar7 = *(iVar14 + *(arg1 + 0x560));
            *(iVar7 + -0xc) = *(iVar7 + -0xc + iVar15 * 4);
            iVar7 = *(iVar14 + *(arg1 + 0x560));
            *(iVar7 + -8) = *(iVar7 + -8 + iVar15 * 4);
            iVar7 = *(iVar14 + *(arg1 + 0x560));
            *(iVar7 + -4) = *(iVar7 + -4 + iVar15 * 4);
            iVar14 = iVar14 + 8;
        } while (iVar10 < *(arg1 + 0x590));
        fVar17 = *(arg1 + 0x5a0);
    }
    *(arg1 + 0x58c) = fVar17;
    return iVar9;
}

