
void fcn.1802be730(int64_t arg1,int64_t arg2)

{
    int iVar1;
    float *pfVar2;
    int64_t iVar3;
    uint32_t uVar4;
    int iVar5;
    int iVar6;
    int iVar7;
    int iVar8;
    uint32_t uVar9;
    int iVar10;
    int64_t iVar11;
    int iVar12;
    int iVar13;
    int iVar14;
    float fVar15;
    int iVar16;
    int iVar17;
    int iVar18;
    float fVar19;
    
    iVar8 = *0x1802ce6ac;
    iVar7 = *0x1802ce6a8;
    iVar6 = *0x1802ce6a4;
    iVar5 = *0x1802ce6a0;
    iVar12 = 0;
    uVar4 = arg2;
    fVar19 = global.0x1802e4270 / (uVar4 - 1);
    if (0 < uVar4) {
        if (0xf < uVar4) {
            iVar3 = **(arg1 + 0x2f0);
            uVar9 = uVar4 & 0x8000000f;
            if (uVar9 < 0) {
                uVar9 = (uVar9 - 1 | 0xfffffff0) + 1;
            }
            iVar11 = 0x20;
            iVar13 = 8;
            do {
                iVar10 = iVar13 + -4;
                iVar14 = iVar12 + iVar5;
                iVar16 = iVar12 + iVar6;
                iVar17 = iVar12 + iVar7;
                iVar18 = iVar12 + iVar8;
                iVar12 = iVar12 + 0x10;
                iVar1 = iVar13 + 4;
                pfVar2 = iVar11 + -0x20 + iVar3;
                *pfVar2 = iVar14 * fVar19;
                pfVar2[1] = iVar16 * fVar19;
                pfVar2[2] = iVar17 * fVar19;
                pfVar2[3] = iVar18 * fVar19;
                pfVar2 = iVar11 + -0x10 + iVar3;
                *pfVar2 = (iVar10 + iVar5) * fVar19;
                pfVar2[1] = (iVar10 + iVar6) * fVar19;
                pfVar2[2] = (iVar10 + iVar7) * fVar19;
                pfVar2[3] = (iVar10 + iVar8) * fVar19;
                pfVar2 = iVar11 + iVar3;
                *pfVar2 = (iVar13 + iVar5) * fVar19;
                pfVar2[1] = (iVar13 + iVar6) * fVar19;
                pfVar2[2] = (iVar13 + iVar7) * fVar19;
                pfVar2[3] = (iVar13 + iVar8) * fVar19;
                pfVar2 = iVar11 + 0x10 + iVar3;
                *pfVar2 = (iVar1 + iVar5) * fVar19;
                pfVar2[1] = (iVar1 + iVar6) * fVar19;
                pfVar2[2] = (iVar1 + iVar7) * fVar19;
                pfVar2[3] = (iVar1 + iVar8) * fVar19;
                iVar11 = iVar11 + 0x40;
                iVar13 = iVar13 + 0x10;
            } while (iVar12 < uVar4 - uVar9);
        }
        if (iVar12 < uVar4) {
            iVar3 = **(arg1 + 0x2f0);
            iVar11 = iVar12 * 4;
            do {
                fVar15 = iVar12;
                iVar12 = iVar12 + 1;
                *(iVar11 + iVar3) = fVar15 * fVar19;
                iVar11 = iVar11 + 4;
            } while (iVar12 < uVar4);
        }
    }
    //WARNING: Could not recover jumptable at 0x0001802be88a. Too many branches
    //WARNING: Treating indirect jump as call
    (*global.0x18033d4b0)((*(arg1 + 0x2f0))[1],**(arg1 + 0x3d0),**(arg1 + 0x2f0));
    return;
}

