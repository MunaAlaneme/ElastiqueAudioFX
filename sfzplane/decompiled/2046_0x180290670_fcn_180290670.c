
void fcn.180290670(void *s2,void *s1,size_t n)

{
    int64_t iVar1;
    float *pfVar2;
    float fVar3;
    float8 fVar4;
    float8 fVar5;
    uint32_t uVar6;
    ulong *puVar7;
    float *pfVar8;
    uint32_t uVar9;
    int64_t iVar10;
    int64_t iVar11;
    int iVar12;
    int64_t iVar13;
    float *pfVar14;
    int64_t iVar15;
    uint32_t uVar16;
    uint64_t uVar17;
    uint64_t uVar18;
    int64_t iVar19;
    int iVar20;
    int64_t iVar21;
    float fVar22;
    float fVar23;
    float fVar25;
    float fVar26;
    uchar auVar24 [16];
    float fVar27;
    int64_t iStackX_20;
    int64_t iStack_48;
    float *pfStack_40;
    
    uVar16 = n;
    iVar21 = uVar16;
    sub.VCRUNTIME140.dll_memcpy(s1,s2,iVar21 * 4);
    fVar5 = *0x1802e42b8;
    fVar4 = *0x1802e42b0;
    iVar12 = 0;
    if ((0 < uVar16) && (7 < uVar16)) {
        uVar9 = uVar16 & 0x80000007;
        if (uVar9 < 0) {
            uVar9 = (uVar9 - 1 | 0xfffffff8) + 1;
        }
        iVar10 = 0;
        puVar7 = s1 + 0x10;
        do {
            iVar12 = iVar12 + 8;
            iVar10 = iVar10 + 8;
            puVar7[-2] = CONCAT44((puVar7[-2] >> 0x20) * fVar5,puVar7[-2] * fVar4);
            puVar7[-1] = CONCAT44((puVar7[-1] >> 0x20) * fVar5,puVar7[-1] * fVar4);
            *puVar7 = CONCAT44((*puVar7 >> 0x20) * fVar5,*puVar7 * fVar4);
            puVar7[1] = CONCAT44((puVar7[1] >> 0x20) * fVar5,puVar7[1] * fVar4);
            puVar7 = puVar7 + 4;
        } while (iVar10 < uVar16 - uVar9);
    }
    iVar10 = iVar12;
    if (iVar10 < iVar21) {
        if (3 < iVar21 - iVar10) {
            pfVar8 = s1 + iVar10 * 4 + 8;
            iVar13 = ((iVar21 - iVar10) - 4U >> 2) + 1;
            iVar10 = iVar10 + iVar13 * 4;
            do {
                pfVar8[-2] = pfVar8[-2] + pfVar8[-2];
                pfVar8[-1] = pfVar8[-1] + pfVar8[-1];
                *pfVar8 = *pfVar8 + *pfVar8;
                pfVar8[1] = pfVar8[1] + pfVar8[1];
                pfVar8 = pfVar8 + 4;
                iVar13 = iVar13 + -1;
            } while (iVar13 != 0);
        }
        for (; iVar10 < iVar21; iVar10 = iVar10 + 1) {
            fVar3 = *(s1 + iVar10 * 4);
            *(s1 + iVar10 * 4) = fVar3 + fVar3;
        }
    }
    fVar3 = global.0x1802e4238;
    pfStack_40 = s2 + 0x10;
    iVar12 = 2;
    iVar10 = 2;
    iStack_48 = 4;
    iStackX_20 = 6;
    iVar13 = -0x10;
    iVar19 = 0x20;
    do {
        iVar20 = 0;
        uVar9 = ((uVar16 >> 0x1f) << 0x20 | n & 0xffffffff) / iVar12;
        uVar17 = uVar9;
        iVar11 = 0;
        if (3 < uVar9) {
            pfVar8 = s1 + 8;
            uVar6 = (uVar9 - 4 >> 2) + 1;
            uVar18 = uVar6;
            fVar22 = iVar12;
            iVar20 = uVar6 * 4;
            iVar11 = uVar6 * 4;
            pfVar14 = pfStack_40;
            do {
                pfVar8[-2] = ((*(iVar13 + pfVar14) + fVar3) / fVar22) * pfVar8[-2];
                pfVar8[-1] = ((pfVar14[iVar10 - iStack_48] + fVar3) / fVar22) * pfVar8[-1];
                *pfVar8 = ((*pfVar14 + fVar3) / fVar22) * *pfVar8;
                pfVar2 = pfVar14 + (iStackX_20 - iStack_48);
                pfVar14 = pfVar14 + iVar19;
                pfVar8[1] = ((*pfVar2 + fVar3) / fVar22) * pfVar8[1];
                pfVar8 = pfVar8 + 4;
                uVar18 = uVar18 - 1;
            } while (uVar18 != 0);
        }
        fVar22 = iVar12;
        if (iVar20 < uVar9) {
            pfVar8 = s1 + iVar11 * 4;
            uVar18 = uVar9 - iVar20;
            pfVar14 = s2 + iVar20 * iVar12 * 4;
            do {
                fVar23 = *pfVar14;
                pfVar14 = pfVar14 + iVar10;
                *pfVar8 = ((fVar23 + fVar3) / fVar22) * *pfVar8;
                pfVar8 = pfVar8 + 1;
                uVar18 = uVar18 - 1;
            } while (uVar18 != 0);
        }
        if ((uVar9 < uVar16) && (0xf < uVar16 - uVar9)) {
            uVar6 = uVar16 - uVar9 & 0x8000000f;
            if (uVar6 < 0) {
                uVar6 = (uVar6 - 1 | 0xfffffff0) + 1;
            }
            auVar24._4_4_ = iVar12;
            auVar24._0_4_ = iVar12;
            auVar24._8_4_ = iVar12;
            auVar24._12_4_ = iVar12;
            auVar24 = divps(*0x1802e42a0,auVar24);
            pfVar8 = s1 + uVar17 * 4 + 0x20;
            uVar18 = uVar17;
            do {
                uVar9 = uVar18 + 0x10;
                uVar18 = uVar9;
                uVar17 = uVar17 + 0x10;
                fVar23 = auVar24._0_4_;
                fVar25 = auVar24._4_4_;
                fVar26 = auVar24._8_4_;
                fVar27 = auVar24._12_4_;
                pfVar8[-8] = pfVar8[-8] * fVar23;
                pfVar8[-7] = pfVar8[-7] * fVar25;
                pfVar8[-6] = pfVar8[-6] * fVar26;
                pfVar8[-5] = pfVar8[-5] * fVar27;
                pfVar8[-4] = pfVar8[-4] * fVar23;
                pfVar8[-3] = pfVar8[-3] * fVar25;
                pfVar8[-2] = pfVar8[-2] * fVar26;
                pfVar8[-1] = pfVar8[-1] * fVar27;
                *pfVar8 = *pfVar8 * fVar23;
                pfVar8[1] = pfVar8[1] * fVar25;
                pfVar8[2] = pfVar8[2] * fVar26;
                pfVar8[3] = pfVar8[3] * fVar27;
                pfVar8[4] = pfVar8[4] * fVar23;
                pfVar8[5] = pfVar8[5] * fVar25;
                pfVar8[6] = pfVar8[6] * fVar26;
                pfVar8[7] = pfVar8[7] * fVar27;
                pfVar8 = pfVar8 + 0x10;
            } while (uVar17 < uVar16 - uVar6);
        }
        iVar11 = uVar9;
        if (iVar11 < iVar21) {
            if (3 < iVar21 - iVar11) {
                fVar23 = fVar3 / fVar22;
                iVar1 = iVar11 * 4;
                iVar15 = ((iVar21 - iVar11) - 4U >> 2) + 1;
                iVar11 = iVar11 + iVar15 * 4;
                pfVar8 = s1 + iVar1 + 8;
                do {
                    pfVar8[-2] = pfVar8[-2] * fVar23;
                    pfVar8[-1] = pfVar8[-1] * fVar23;
                    *pfVar8 = *pfVar8 * fVar23;
                    pfVar8[1] = pfVar8[1] * fVar23;
                    iVar15 = iVar15 + -1;
                    pfVar8 = pfVar8 + 4;
                } while (iVar15 != 0);
            }
            if (iVar11 < iVar21) {
                do {
                    *(s1 + iVar11 * 4) = (fVar3 / fVar22) * *(s1 + iVar11 * 4);
                    iVar11 = iVar11 + 1;
                } while (iVar11 < iVar21);
            }
        }
        iStackX_20 = iStackX_20 + 3;
        iStack_48 = iStack_48 + 2;
        pfStack_40 = pfStack_40 + 2;
        iVar12 = iVar12 + 1;
        iVar19 = iVar19 + 0x10;
        iVar13 = iVar13 + -8;
        iVar10 = iVar10 + 1;
    } while (iVar12 < 4);
    return;
}

