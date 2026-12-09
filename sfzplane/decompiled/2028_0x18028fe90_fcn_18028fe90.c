
ulong fcn.18028fe90(int64_t arg1,int64_t arg2,int64_t arg3)

{
    uint *puVar1;
    void *s2;
    float8 fVar2;
    int iVar3;
    uint uVar4;
    uint64_t uVar5;
    float *pfVar6;
    int64_t iVar7;
    uint *puVar8;
    int64_t iVar9;
    int iVar10;
    int iVar11;
    int64_t iVar12;
    int64_t iVar13;
    int iVar14;
    int iVar15;
    float fVar16;
    float fVar17;
    float fVar18;
    float fVar19;
    float8 fVar20;
    float8 fVar21;
    float8 fVar22;
    float8 fVar23;
    
    iVar11 = *(arg1 + 0x40);
    iVar12 = iVar11;
    iVar15 = 0;
    fVar21 = 0.0;
    iVar7 = 0;
    if (3 < iVar12) {
        pfVar6 = arg2 + 8;
        iVar13 = (iVar12 - 4U >> 2) + 1;
        iVar7 = iVar13 * 4;
        do {
            fVar18 = pfVar6[-2];
            fVar23 = global.0x1802e3ef8;
            if (global.0x1802e3ef8 < fVar18) {
                fVar23 = fVar18 * fVar18;
            }
            fVar18 = pfVar6[-1];
            if (fVar18 <= global.0x1802e3ef8) {
                fVar22 = global.0x1802e3ef8;
            }
            else {
                fVar22 = fVar18 * fVar18;
            }
            fVar18 = *pfVar6;
            fVar2 = global.0x1802e3ef8;
            if (global.0x1802e3ef8 < fVar18) {
                fVar2 = fVar18 * fVar18;
            }
            fVar18 = pfVar6[1];
            fVar20 = global.0x1802e3ef8;
            if (global.0x1802e3ef8 < fVar18) {
                fVar20 = fVar18 * fVar18;
            }
            pfVar6 = pfVar6 + 4;
            fVar21 = fVar20 + fVar22 + fVar23 + fVar21 + fVar2;
            iVar13 = iVar13 + -1;
        } while (iVar13 != 0);
    }
    for (; iVar7 < iVar12; iVar7 = iVar7 + 1) {
        fVar18 = *(arg2 + iVar7 * 4);
        fVar23 = global.0x1802e3ef8;
        if (global.0x1802e3ef8 < fVar18) {
            fVar23 = fVar18 * fVar18;
        }
        fVar21 = fVar23 + fVar21;
    }
    fVar16 = sub.api_ms_win_crt_math_l1_1_0.dll_sqrtf(fVar21 / iVar11);
    fVar18 = *(arg1 + 0x2c);
    fVar17 = fVar16 + *0x1802e4228;
    *(arg1 + 0x28) = fVar16;
    *(arg1 + 0x2c) = fVar16;
    *(arg1 + 0x30) = (fVar16 - fVar18) / fVar17;
    sub.VCRUNTIME140.dll_memset(*(arg1 + 0x58),0,*(arg1 + 0x3c) << 2);
    (*global.0x18033d408)(arg2,*(arg1 + 0x50),iVar11);
    sub.VCRUNTIME140.dll_memcpy(*(arg1 + 0x58),arg2,iVar12 * 4);
    (****(arg1 + 0xb0))(*(arg1 + 0xb0),*(arg1 + 0x58),*(arg1 + 0x58));
    (*global.0x18033d498)(*(arg1 + 0x58),*(arg1 + 0x58),*(arg1 + 0x3c) >> 1);
    sub.VCRUNTIME140.dll_memset(*(arg1 + 0x70),0,*(arg1 + 0x3c) << 2);
    puVar1 = *(arg1 + 0x70);
    iVar7 = *(arg1 + 0x58);
    iVar10 = *(arg1 + 0x3c) >> 1;
    fVar18 = iVar10 * 2;
    iVar14 = (fVar18 * *0x1802e4280) / global.0x1802e4284;
    iVar3 = (fVar18 * *0x1802e4274) / global.0x1802e4284;
    iVar11 = 6;
    if (6 < iVar3) {
        iVar11 = iVar3;
    }
    if (0 < iVar11) {
        puVar8 = puVar1;
        for (iVar12 = iVar11; iVar12 != 0; iVar12 = iVar12 + -1) {
            *puVar8 = 0x15f79688;
            puVar8 = puVar8 + 1;
        }
    }
    iVar12 = iVar11;
    iVar13 = iVar14;
    if (iVar12 < iVar13) {
        iVar9 = iVar7 - puVar1;
        puVar8 = puVar1 + iVar12 + -3;
        iVar12 = iVar13 - iVar12;
        do {
            fVar18 = *(iVar9 + 0xc + puVar8);
            pfVar6 = iVar9 + 8 + puVar8;
            if ((*pfVar6 <= fVar18 && fVar18 != *pfVar6) && (*(iVar9 + 0x10 + puVar8) <= fVar18)) {
                puVar8[-1] = *(puVar8 + iVar9 + -4);
                *puVar8 = *(iVar9 + puVar8);
                puVar8[1] = *(iVar9 + 4 + puVar8);
                puVar8[2] = *(iVar9 + 8 + puVar8);
                puVar8[3] = *(iVar9 + 0xc + puVar8);
                puVar8[4] = *(iVar9 + 0x10 + puVar8);
                puVar8[5] = *(puVar8 + iVar9 + 0x14);
                puVar8[6] = *(puVar8 + iVar9 + 0x18);
                puVar8[7] = *(puVar8 + iVar9 + 0x1c);
            }
            puVar8 = puVar8 + 1;
            iVar12 = iVar12 + -1;
        } while (iVar12 != 0);
    }
    sub.VCRUNTIME140.dll_memcpy(puVar1 + iVar13 + -4,iVar7 + -0x10 + iVar13 * 4,(iVar10 - iVar14) + 4 << 2);
    iVar11 = *(arg1 + 0x3c);
    iVar12 = *(arg1 + 0x70);
    iVar3 = iVar11 >> 1;
    iVar7 = iVar12 + (iVar11 >> 1) * 4;
    (*global.0x18033d3b8)(iVar7,iVar3);
    (****(arg1 + 0xb8))(*(arg1 + 0xb8),iVar12,iVar12);
    (*global.0x18033d498)(iVar12,iVar12,iVar3);
    (*global.0x18033d408)(iVar12,iVar12,iVar3);
    (*global.0x18033d3b8)(iVar7,iVar3);
    (*global.0x18033d460)(*(arg1 + 0x68),iVar12,iVar7,iVar11);
    (**(**(arg1 + 0xb8) + 8))(*(arg1 + 0xb8),iVar12,*(arg1 + 0x68));
    fVar16 = global.0x1802e422c;
    fVar17 = global.0x1802cb740;
    iVar11 = *(arg1 + 0x3c);
    iVar3 = iVar11 >> 1;
    fVar18 = global.0x1802e422c;
    if (1 < iVar3) {
        pfVar6 = *(arg1 + 0x58);
        uVar5 = iVar3 - 1;
        fVar19 = global.0x1802e422c;
        do {
            pfVar6 = pfVar6 + 1;
            fVar18 = *pfVar6;
            if (*pfVar6 <= fVar19) {
                fVar18 = fVar19;
            }
            uVar5 = uVar5 - 1;
            fVar19 = fVar18;
        } while (uVar5 != 0);
    }
    iVar10 = 0;
    fVar18 = global.0x1802cb740 / fVar18;
    if (0 < iVar3) {
        iVar7 = 0;
        do {
            iVar10 = iVar10 + 1;
            *(iVar7 + *(arg1 + 0x58)) = fVar18 * *(iVar7 + *(arg1 + 0x58));
            iVar11 = *(arg1 + 0x3c);
            iVar7 = iVar7 + 4;
        } while (iVar10 < iVar11 >> 1);
    }
    fVar18 = global.0x1802e423c;
    iVar3 = iVar11 >> 1;
    if (1 < iVar3) {
        pfVar6 = *(arg1 + 0x70);
        uVar5 = iVar3 - 1;
        fVar19 = fVar16;
        do {
            pfVar6 = pfVar6 + 1;
            fVar16 = *pfVar6;
            if (*pfVar6 <= fVar19) {
                fVar16 = fVar19;
            }
            uVar5 = uVar5 - 1;
            fVar19 = fVar16;
        } while (uVar5 != 0);
    }
    iVar10 = 0;
    if (0 < iVar3) {
        iVar7 = 0;
        do {
            iVar10 = iVar10 + 1;
            *(*(arg1 + 0x70) + iVar7) =
                 *(iVar7 + *(arg1 + 0x58)) * fVar18 + (fVar17 / fVar16) * *(*(arg1 + 0x70) + iVar7);
            iVar7 = iVar7 + 4;
            iVar11 = *(arg1 + 0x3c);
        } while (iVar10 < iVar11 >> 1);
    }
    iVar3 = 1;
    iVar10 = iVar11 >> 3;
    if (1 < iVar10) {
        pfVar6 = *(arg1 + 0x70);
        do {
            if ((pfVar6[1] < pfVar6[2]) && (pfVar6[1] < *pfVar6)) {
                iVar15 = iVar3;
                break;
            }
            iVar11 = *(arg1 + 0x3c);
            iVar3 = iVar3 + 1;
            pfVar6 = pfVar6 + 1;
        } while (iVar3 < iVar10);
    }
    sub.VCRUNTIME140.dll_memset(*(arg1 + 0x70) + (iVar11 >> 1) * 4,0,(iVar11 >> 1) << 2);
    iVar11 = (*(arg1 + 0x3c) * *0x1802e4274) / global.0x1802e4284;
    if (iVar11 < iVar15) {
        iVar11 = iVar15;
    }
    sub.VCRUNTIME140.dll_memset(*(arg1 + 0x70),0,iVar11 * 4);
    iVar15 = *(arg1 + 0x3c);
    s2 = *(arg1 + 0x70);
    iVar3 = fcn.180290590(iVar11 * 4 + s2,(iVar15 >> 2) - iVar11);
    *(arg1 + 0xc) = iVar3 + iVar11;
    sub.VCRUNTIME140.dll_memcpy(*(arg1 + 0x68),s2,(iVar15 >> 1) << 2);
    fcn.180290670(*(arg1 + 0x68),*(arg1 + 0x60),*(arg1 + 0x3c) >> 1);
    uVar4 = fcn.180290590(*(arg1 + 0x60),*(arg1 + 0x3c) >> 1);
    *(arg1 + 8) = uVar4;
    fcn.1802911b0(*(arg1 + 0x70),*(arg1 + 0x68),*(arg1 + 0x3c),*(arg1 + 0x48));
    uVar4 = fcn.180290590(*(arg1 + 0x68),*(arg1 + 0x3c) >> 1);
    *(arg1 + 0x10) = uVar4;
    fcn.180290ab0(arg1,arg3);
    return 0;
}

