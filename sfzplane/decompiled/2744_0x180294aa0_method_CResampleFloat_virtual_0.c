
int method.CResampleFloat.virtual_0(int64_t arg1,void *s2,int64_t arg3)

{
    float8 *pfVar1;
    float8 fVar2;
    int iVar3;
    int iVar4;
    int64_t iVar5;
    int iVar6;
    int64_t iVar7;
    int iVar8;
    int iVar9;
    int64_t iVar10;
    int iVar11;
    uint64_t uVar12;
    int64_t iVar13;
    int64_t iVar14;
    float fVar15;
    float fVar16;
    float in_XMM3_Da;
    uint uVar17;
    uint uVar18;
    float in_stack_00000028;
    int in_stack_00000030;
    uint32_t in_stack_00000038;
    
    iVar3 = 0;
    iVar4 = *(arg1 + 0x10);
    fVar15 = global.0x1802cb740 / (in_stack_00000028 / in_XMM3_Da);
    fVar16 = global.0x1802cb740;
    if (global.0x1802cb740 <= fVar15) {
        fVar16 = fVar15;
    }
    fVar15 = fVar16 * *(arg1 + 0x2c) + global.0x1802cb740;
    fVar16 = iVar4;
    if (iVar4 <= fVar15) {
        fVar16 = fVar15;
    }
    *(arg1 + 0x38) = in_stack_00000030;
    iVar9 = fVar16;
    *(arg1 + 0x10) = iVar9;
    if (iVar9 != iVar4) {
        iVar5 = iVar9 - iVar4;
        iVar4 = iVar5;
        *(arg1 + 0x14) = *(arg1 + 0x14) + iVar4;
        *(arg1 + 0x18) = *(arg1 + 0x18) + iVar4;
        *(arg1 + 0x80) = *(arg1 + 0x80) + in_stack_00000030 * iVar5 * -4;
        *(arg1 + 0x30) = *(arg1 + 0x30) + iVar4 * in_stack_00000030;
        *(arg1 + 0x50) = iVar5 + *(arg1 + 0x50);
    }
    sub.VCRUNTIME140.dll_memcpy
              (*(arg1 + 0x80) + (*(arg1 + 0x28) + *(arg1 + 0x14)) * in_stack_00000030 * 4,s2,
               in_stack_00000030 * in_stack_00000038 * 4);
    iVar4 = *(arg1 + 0x28) + in_stack_00000038;
    *(arg1 + 0x1c) = 0;
    iVar5 = iVar4;
    if (*(arg1 + 0x40) != '\0') {
        iVar5 = iVar5 - *(arg1 + 0x10);
        *(arg1 + 0x40) = 0;
    }
    pfVar1 = arg1 + 0x50;
    fVar2 = *pfVar1;
    uVar17 = SUB84(fVar2,0);
    uVar18 = fVar2 >> 0x20;
    iVar4 = *(arg1 + 0x14) + iVar4;
    iVar7 = 0;
    *(arg1 + 0x28) = iVar4;
    iVar9 = 0;
    iVar8 = iVar5;
    if (0 < *(arg1 + 0x38)) {
        do {
            *pfVar1 = fVar2;
            iVar3 = fcn.180294d90(arg1,*(arg1 + 0x80) + iVar7 * 4,arg3 + iVar7 * 4);
            iVar7 = iVar7 + 1;
        } while (iVar7 < *(arg1 + 0x38));
        iVar9 = *(arg1 + 0x1c);
        iVar4 = *(arg1 + 0x28);
        uVar17 = SUB84(*pfVar1,0);
        uVar18 = *pfVar1 >> 0x20;
    }
    iVar11 = *(arg1 + 0x10);
    uVar12 = iVar11;
    iVar9 = iVar9 + iVar3;
    *(arg1 + 0x1c) = iVar9;
    iVar3 = *(arg1 + 0x18) + iVar8;
    iVar6 = (iVar4 - iVar8) + iVar11 * -2;
    *(arg1 + 0x18) = iVar3;
    *(arg1 + 0x28) = iVar6;
    fVar2 = CONCAT44(uVar18,uVar17) - iVar5;
    *pfVar1 = fVar2;
    iVar4 = fVar2 - iVar11;
    *(arg1 + 0xc) = iVar4;
    if (iVar4 != 0) {
        iVar3 = iVar3 + iVar4;
        *(arg1 + 0x18) = iVar3;
        *pfVar1 = fVar2 - iVar4;
    }
    iVar7 = *(arg1 + 0x38);
    iVar14 = -(*(arg1 + 0x38) * iVar11);
    if (iVar14 < (iVar11 * 2 + iVar6 + iVar5 + (uVar12 - iVar3)) * iVar7) {
        do {
            iVar10 = 0;
            if (0 < iVar7) {
                iVar13 = iVar14 * 4;
                do {
                    iVar13 = iVar13 + 4;
                    iVar7 = (*(arg1 + 0x18) - *(arg1 + 0x10)) * *(arg1 + 0x38) + iVar14 + iVar10;
                    iVar10 = iVar10 + 1;
                    *(*(arg1 + 0x80) + -4 + iVar13) = *(*(arg1 + 0x80) + iVar7 * 4);
                    iVar7 = *(arg1 + 0x38);
                } while (iVar10 < iVar7);
                uVar12 = *(arg1 + 0x10);
                iVar3 = *(arg1 + 0x18);
            }
            iVar11 = uVar12;
            iVar14 = iVar14 + iVar7;
        } while (iVar14 < (iVar11 + *(arg1 + 0x28) + iVar5 + (iVar11 * 2 - iVar3)) * iVar7);
        iVar9 = *(arg1 + 0x1c);
    }
    *(arg1 + 0x14) = (iVar11 * 3 - iVar3) + iVar8;
    *(arg1 + 0x18) = iVar11;
    return iVar9;
}

