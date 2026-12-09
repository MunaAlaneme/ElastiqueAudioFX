
void fcn.1802911b0(int64_t arg1,void *s,size_t n,int64_t arg4)

{
    int iVar1;
    int iVar2;
    float *pfVar3;
    float fVar4;
    float fVar5;
    float fVar6;
    float fVar7;
    float fVar8;
    float fVar9;
    uint32_t uVar10;
    int64_t iVar11;
    int iVar12;
    int iVar13;
    float *pfVar14;
    uint32_t uVar15;
    int iVar16;
    uint64_t uVar17;
    int iVar18;
    float *pfVar19;
    int iVar20;
    int iVar21;
    float fVar22;
    float fVar23;
    int iStackX_18;
    int64_t iStack_88;
    
    iVar18 = n;
    iVar21 = arg4;
    uVar17 = iVar21;
    uVar15 = 9;
    sub.VCRUNTIME140.dll_memset(s,0,iVar18 << 2);
    fVar9 = global.0x1802e4278;
    fVar8 = global.0x1802e4244;
    fVar7 = global.0x1802e4240;
    fVar6 = global.0x1802e423c;
    fVar5 = global.0x1802cd978;
    fVar4 = global.0x1802cb734;
    iStack_88 = (iVar18 * 4000) / 0x2b11;
    if (uVar17 < iStack_88) {
        iStackX_18 = iVar21 * 2;
        pfVar19 = s + uVar17 * 4;
        iStack_88 = iStack_88 - uVar17;
        iVar20 = iVar21 * 3;
        iVar21 = iVar21 * 4;
        do {
            fVar22 = *pfVar19;
            iVar16 = uVar17;
            uVar10 = (iVar18 + -1) / iVar16;
            iVar12 = 1;
            if (uVar15 < uVar10) {
                uVar10 = uVar15;
            }
            uVar15 = uVar10;
            if (3 < uVar15) {
                iVar11 = iVar20;
                iVar13 = 0x20;
                pfVar14 = arg1 + iVar11 * 4;
                uVar17 = uVar15 >> 2;
                iVar12 = (uVar15 >> 2) * 4 + 1;
                do {
                    iVar1 = iVar13 + 1;
                    fVar22 = (pfVar14[iVar16 - iVar11] * fVar9) / (iVar13 + -1) + fVar22;
                    *pfVar19 = fVar22;
                    fVar22 = (pfVar14[iStackX_18 - iVar11] * fVar9) / iVar13 + fVar22;
                    iVar2 = iVar13 + 2;
                    iVar13 = iVar13 + 4;
                    *pfVar19 = fVar22;
                    fVar22 = (*pfVar14 * fVar9) / iVar1 + fVar22;
                    *pfVar19 = fVar22;
                    pfVar3 = pfVar14 + (iVar21 - iVar11);
                    pfVar14 = pfVar14 + iVar21;
                    fVar22 = (*pfVar3 * fVar9) / iVar2 + fVar22;
                    *pfVar19 = fVar22;
                    uVar17 = uVar17 - 1;
                } while (uVar17 != 0);
            }
            if (iVar12 <= uVar15) {
                pfVar14 = arg1 + iVar12 * iVar16 * 4;
                do {
                    fVar23 = *pfVar14;
                    iVar13 = iVar12 + 0x1e;
                    iVar12 = iVar12 + 1;
                    pfVar14 = pfVar14 + iVar16;
                    fVar22 = fVar22 + (fVar23 * fVar9) / iVar13;
                    *pfVar19 = fVar22;
                } while (iVar12 <= uVar15);
            }
            iStackX_18 = iStackX_18 + 2;
            fVar23 = iVar16;
            uVar17 = iVar16 + 1;
            iVar21 = iVar21 + 4;
            iVar20 = iVar20 + 3;
            fVar22 = fVar22 - *(arg1 + fVar23 * fVar5 * 4) * fVar6;
            *pfVar19 = fVar22;
            fVar22 = fVar22 - *(arg1 + fVar23 * fVar8 * 4) * fVar4;
            *pfVar19 = fVar22;
            *pfVar19 = (fVar22 - *(arg1 + fVar23 * fVar7 * 4) * fVar4) / uVar15;
            pfVar19 = pfVar19 + 1;
            iStack_88 = iStack_88 + -1;
        } while (iStack_88 != 0);
    }
    return;
}

