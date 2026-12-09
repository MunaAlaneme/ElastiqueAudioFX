
ulong fcn.180288860(int64_t arg1,int64_t arg2)

{
    uint uVar1;
    float fVar2;
    float fVar3;
    double dVar4;
    int iVar5;
    ulong *puVar6;
    ulong uVar7;
    ulong uVar8;
    int iVar9;
    ulong *puVar10;
    int iVar11;
    int64_t iVar12;
    int64_t iVar13;
    float fVar14;
    float fVar15;
    float fVar16;
    float fVar17;
    float fVar18;
    float fVar19;
    float fVar20;
    float fVar21;
    float fVar22;
    ulong uVar23;
    void **ppvVar24;
    ulong *puVar25;
    ulong uVar26;
    uint uVar27;
    
    uVar23 = 0xfffffffffffffffe;
    iVar9 = arg2;
    fVar21 = global.0x1802e3a14 / (*(arg1 + 0xcc) + -1);
    **(arg1 + 0x60) = *(arg1 + 0x5c);
    dVar4 = global.0x1802e3a00;
    fVar3 = global.0x1802cd978;
    fVar2 = global.0x1802cb740;
    iVar11 = 1;
    if (1 < iVar9) {
        fVar22 = global.0x1802cb740 / (iVar9 + -1);
        iVar13 = 4;
        do {
            fVar20 = iVar11 / *(arg1 + 0xc4);
            if (fVar20 == 0.0) {
                fVar14 = fVar2;
            }
            else {
                fVar20 = fVar20 * global.0x1802e3808;
                fVar14 = sub.api_ms_win_crt_math_l1_1_0.dll_sinf(fVar20 * *(arg1 + 0x5c));
                fVar14 = fVar14 / fVar20;
            }
            iVar5 = 1;
            fVar20 = *(arg1 + 0x58);
            fVar17 = fVar2;
            fVar19 = fVar2;
            do {
                fVar16 = (fVar20 * fVar3) / iVar5;
                iVar5 = iVar5 + 1;
                fVar17 = fVar17 * fVar16 * fVar16;
                fVar19 = fVar19 + fVar17;
            } while (fVar19 * dVar4 <= fVar17);
            fVar17 = iVar11 * fVar22;
            fVar15 = sub.api_ms_win_crt_math_l1_1_0.dll_sqrtf(fVar2 - fVar17 * fVar17);
            iVar5 = 1;
            fVar17 = fVar2;
            fVar16 = fVar2;
            do {
                fVar18 = (fVar15 * fVar20 * fVar3) / iVar5;
                iVar5 = iVar5 + 1;
                fVar16 = fVar16 * fVar18 * fVar18;
                fVar17 = fVar17 + fVar16;
            } while (fVar17 * dVar4 <= fVar16);
            *(iVar13 + *(arg1 + 0x60)) = fVar17 * (fVar2 / fVar19) * fVar14;
            *(iVar13 + -4 + *(arg1 + 0x68)) = *(iVar13 + *(arg1 + 0x60)) - *(iVar13 + -4 + *(arg1 + 0x60));
            iVar11 = iVar11 + 1;
            iVar13 = iVar13 + 4;
        } while (iVar11 < iVar9);
    }
    *(*(arg1 + 0x68) + -4 + iVar9 * 4) = 0;
    ppvVar24 = &global.s1.0x1802e3528;
    fcn.180296280(0xffffffff,arg2);
    uVar1 = *(arg1 + 0xcc);
    iVar12 = 2;
    uVar27 = 2;
    puVar6 = fcn.1802961a0(0x10);
    *puVar6 = 0;
    puVar6[1] = 0;
    puVar25 = puVar6;
    uVar7 = fcn.1802961a0(0x10);
    iVar13 = 2;
    puVar10 = puVar6;
    uVar26 = uVar7;
    do {
        uVar8 = (*global.0x18033d3a8)(uVar1);
        *puVar10 = uVar8;
        puVar10 = puVar10 + 1;
        iVar13 = iVar13 + -1;
    } while (iVar13 != 0);
    iVar11 = 0;
    iVar9 = *(arg1 + 0xcc);
    if (0 < iVar9) {
        iVar13 = 0;
        do {
            *(iVar13 + *(arg1 + 0x70)) = iVar11 * fVar21;
            iVar11 = iVar11 + 1;
            iVar13 = iVar13 + 4;
            iVar9 = *(arg1 + 0xcc);
        } while (iVar11 < iVar9);
    }
    (*global.0x18033d4b0)(*puVar6,puVar6[1],*(arg1 + 0x70),iVar9,uVar23,ppvVar24,puVar25,uVar26,uVar27);
    sub.VCRUNTIME140.dll_memcpy(*(arg1 + 0x70),*puVar6,*(arg1 + 0xcc) << 2);
    (*global.0x18033d408)(*(arg1 + 0x70),*puVar6,*(arg1 + 0xcc));
    (*global.0x18033d408)(*(arg1 + 0x70),*puVar6,*(arg1 + 0xcc));
    puVar10 = puVar6;
    do {
        fcn.180296180(*puVar10);
        *puVar10 = 0;
        puVar10 = puVar10 + 1;
        iVar12 = iVar12 + -1;
    } while (iVar12 != 0);
    fcn.180296180(puVar6);
    fcn.180296180(uVar7);
    return 0;
}

