
void method.zSOLOIST::CEQ.virtual_0(uint64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    float fVar1;
    float fVar2;
    float fVar3;
    float fVar4;
    float fVar5;
    float fVar6;
    float fVar7;
    float fVar8;
    float fVar9;
    int64_t iVar10;
    int64_t iVar11;
    int64_t iVar12;
    int64_t iVar13;
    int64_t iVar14;
    int64_t iVar15;
    int64_t iVar16;
    int64_t iVar17;
    float *pfVar18;
    int64_t iVar19;
    int64_t iVar20;
    int iVar21;
    int64_t iVar22;
    float fVar23;
    int iStackX_8;
    
    iVar19 = arg4;
    if (*(arg1 + 0x4c) != '\0') {
        fcn.180292610(arg1);
    }
    if (*(arg1 + 0x4d) == '\0') {
        iStackX_8 = 0;
        if (0 < *(arg1 + 8)) {
            arg2 = arg2 - arg3;
            iVar16 = 0;
            do {
                iVar10 = *(arg2 + arg3);
                iVar22 = 0;
                iVar11 = *arg3;
                iVar12 = *(arg1 + 0x18);
                iVar13 = *(arg1 + 0x20);
                iVar14 = *(arg1 + 0x28);
                iVar15 = *(arg1 + 0x30);
                if (3 < iVar19) {
                    iVar20 = iVar11 - iVar10;
                    iVar17 = (iVar19 - 4U >> 2) + 1;
                    pfVar18 = iVar10 + 4;
                    iVar22 = iVar17 * 4;
                    do {
                        fVar23 = *(iVar16 + iVar12);
                        fVar1 = *(arg1 + 0x38);
                        fVar2 = pfVar18[-1];
                        fVar3 = *(arg1 + 0x3c);
                        fVar4 = *(arg1 + 0x40);
                        fVar5 = *(iVar16 + iVar13);
                        *(iVar16 + iVar13) = fVar23;
                        *(iVar16 + iVar12) = pfVar18[-1];
                        fVar6 = *(iVar16 + iVar14);
                        fVar7 = *(iVar16 + iVar15);
                        fVar8 = *(arg1 + 0x48);
                        fVar9 = *(arg1 + 0x44);
                        *(iVar16 + iVar15) = fVar6;
                        fVar23 = fVar23 * fVar3 + fVar1 * fVar2 + fVar4 * fVar5 + fVar6 * fVar9 + fVar7 * fVar8;
                        *(iVar16 + iVar14) = fVar23;
                        *(pfVar18 + iVar20 + -4) = fVar23;
                        fVar23 = *(iVar16 + iVar12);
                        fVar1 = *(arg1 + 0x38);
                        fVar2 = *pfVar18;
                        fVar3 = *(arg1 + 0x3c);
                        fVar4 = *(arg1 + 0x40);
                        fVar5 = *(iVar16 + iVar13);
                        *(iVar16 + iVar13) = fVar23;
                        *(iVar16 + iVar12) = *pfVar18;
                        fVar6 = *(iVar16 + iVar14);
                        fVar7 = *(iVar16 + iVar15);
                        fVar8 = *(arg1 + 0x48);
                        fVar9 = *(arg1 + 0x44);
                        *(iVar16 + iVar15) = fVar6;
                        fVar23 = fVar23 * fVar3 + fVar1 * fVar2 + fVar4 * fVar5 + fVar6 * fVar9 + fVar7 * fVar8;
                        *(iVar16 + iVar14) = fVar23;
                        *(pfVar18 + iVar20) = fVar23;
                        fVar23 = *(iVar16 + iVar12);
                        fVar1 = *(arg1 + 0x38);
                        fVar2 = *(arg1 + 0x3c);
                        fVar3 = pfVar18[1];
                        fVar4 = *(arg1 + 0x40);
                        fVar5 = *(iVar16 + iVar13);
                        *(iVar16 + iVar13) = fVar23;
                        *(iVar16 + iVar12) = pfVar18[1];
                        fVar6 = *(iVar16 + iVar14);
                        fVar7 = *(iVar16 + iVar15);
                        fVar8 = *(arg1 + 0x48);
                        fVar9 = *(arg1 + 0x44);
                        *(iVar16 + iVar15) = fVar6;
                        fVar23 = fVar23 * fVar2 + fVar1 * fVar3 + fVar4 * fVar5 + fVar6 * fVar9 + fVar7 * fVar8;
                        *(iVar16 + iVar14) = fVar23;
                        *(pfVar18 + iVar20 + 4) = fVar23;
                        fVar23 = *(iVar16 + iVar12);
                        fVar1 = *(arg1 + 0x40);
                        fVar2 = *(iVar16 + iVar13);
                        fVar3 = *(arg1 + 0x3c);
                        fVar4 = pfVar18[2];
                        fVar5 = *(arg1 + 0x38);
                        *(iVar16 + iVar13) = fVar23;
                        *(iVar16 + iVar12) = pfVar18[2];
                        fVar6 = *(iVar16 + iVar14);
                        fVar7 = *(arg1 + 0x44);
                        fVar8 = *(iVar16 + iVar15);
                        fVar9 = *(arg1 + 0x48);
                        *(iVar16 + iVar15) = fVar6;
                        fVar23 = fVar23 * fVar3 + fVar4 * fVar5 + fVar1 * fVar2 + fVar6 * fVar7 + fVar8 * fVar9;
                        *(iVar16 + iVar14) = fVar23;
                        *(pfVar18 + iVar20 + 8) = fVar23;
                        pfVar18 = pfVar18 + 4;
                        iVar17 = iVar17 + -1;
                    } while (iVar17 != 0);
                }
                if (iVar22 < iVar19) {
                    pfVar18 = iVar10 + iVar22 * 4;
                    iVar22 = iVar19 - iVar22;
                    do {
                        fVar23 = *(iVar16 + iVar12);
                        fVar1 = *(arg1 + 0x40);
                        fVar2 = *(iVar16 + iVar13);
                        fVar3 = *(arg1 + 0x3c);
                        fVar4 = *(arg1 + 0x38);
                        fVar5 = *pfVar18;
                        *(iVar16 + iVar13) = fVar23;
                        *(iVar16 + iVar12) = *pfVar18;
                        fVar6 = *(iVar16 + iVar14);
                        fVar7 = *(arg1 + 0x44);
                        fVar8 = *(iVar16 + iVar15);
                        fVar9 = *(arg1 + 0x48);
                        *(iVar16 + iVar15) = fVar6;
                        fVar23 = fVar4 * fVar5 + fVar23 * fVar3 + fVar1 * fVar2 + fVar8 * fVar9 + fVar6 * fVar7;
                        *(iVar16 + iVar14) = fVar23;
                        *(pfVar18 + (iVar11 - iVar10)) = fVar23;
                        pfVar18 = pfVar18 + 1;
                        iVar22 = iVar22 + -1;
                    } while (iVar22 != 0);
                }
                iStackX_8 = iStackX_8 + 1;
                arg3 = arg3 + 8;
                iVar16 = iVar16 + 4;
            } while (iStackX_8 < *(arg1 + 8));
        }
    }
    else if ((arg2 != arg3) && (iVar21 = 0, 0 < *(arg1 + 8))) {
        arg2 = arg2 - arg3;
        do {
            sub.VCRUNTIME140.dll_memcpy(*arg3,*(arg2 + arg3),iVar19 * 4);
            arg3 = arg3 + 8;
            iVar21 = iVar21 + 1;
        } while (iVar21 < *(arg1 + 8));
        return;
    }
    return;
}

