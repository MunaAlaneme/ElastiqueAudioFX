
int method.CResampleInt.virtual_0(int64_t arg1,int64_t arg2,int64_t arg3)

{
    float8 *pfVar1;
    int iVar2;
    int iVar3;
    int iVar4;
    int64_t iVar5;
    int iVar6;
    int64_t iVar7;
    int iVar8;
    int64_t iVar9;
    int iVar10;
    uint64_t uVar11;
    int64_t iVar12;
    int64_t iVar13;
    float8 fVar14;
    double dVar15;
    float in_XMM3_Da;
    uint uVar16;
    uint uVar17;
    float in_stack_00000028;
    int in_stack_00000030;
    uint32_t in_stack_00000038;
    
    iVar4 = *(arg1 + 0x10);
    iVar3 = 0;
    *(arg1 + 0x38) = in_stack_00000030;
    fVar14 = global.0x1802cb000 / (in_stack_00000028 / in_XMM3_Da);
    dVar15 = global.0x1802cb000;
    if (global.0x1802cb000 <= fVar14) {
        dVar15 = fVar14;
    }
    iVar2 = dVar15 * *(arg1 + 0x2c) + global.0x1802cb000;
    iVar8 = iVar4;
    if (iVar4 <= iVar2) {
        iVar8 = iVar2;
    }
    *(arg1 + 0x10) = iVar8;
    if (iVar8 != iVar4) {
        iVar5 = iVar8 - iVar4;
        iVar4 = iVar5;
        *(arg1 + 0x14) = *(arg1 + 0x14) + iVar4;
        *(arg1 + 0x18) = *(arg1 + 0x18) + iVar4;
        *(arg1 + 0x80) = *(arg1 + 0x80) + in_stack_00000030 * iVar5 * -2;
        *(arg1 + 0x30) = *(arg1 + 0x30) + iVar4 * in_stack_00000030;
        *(arg1 + 0x50) = iVar5 + *(arg1 + 0x50);
    }
    sub.VCRUNTIME140.dll_memcpy
              (*(arg1 + 0x80) + (*(arg1 + 0x28) + *(arg1 + 0x14)) * in_stack_00000030 * 2,arg2,
               in_stack_00000030 * in_stack_00000038 * 2);
    iVar4 = *(arg1 + 0x28) + in_stack_00000038;
    *(arg1 + 0x1c) = 0;
    iVar5 = iVar4;
    if (*(arg1 + 0x40) != '\0') {
        iVar5 = iVar5 - *(arg1 + 0x10);
        *(arg1 + 0x40) = 0;
    }
    pfVar1 = arg1 + 0x50;
    fVar14 = *pfVar1;
    uVar16 = SUB84(fVar14,0);
    uVar17 = fVar14 >> 0x20;
    iVar4 = *(arg1 + 0x14) + iVar4;
    iVar7 = 0;
    *(arg1 + 0x28) = iVar4;
    iVar8 = 0;
    iVar2 = iVar5;
    if (0 < *(arg1 + 0x38)) {
        do {
            *pfVar1 = fVar14;
            iVar3 = fcn.180295b90(arg1,*(arg1 + 0x80) + iVar7 * 2,arg3 + iVar7 * 2);
            iVar7 = iVar7 + 1;
        } while (iVar7 < *(arg1 + 0x38));
        iVar8 = *(arg1 + 0x1c);
        iVar4 = *(arg1 + 0x28);
        uVar16 = SUB84(*pfVar1,0);
        uVar17 = *pfVar1 >> 0x20;
    }
    iVar10 = *(arg1 + 0x10);
    uVar11 = iVar10;
    iVar8 = iVar8 + iVar3;
    *(arg1 + 0x1c) = iVar8;
    iVar3 = *(arg1 + 0x18) + iVar2;
    iVar6 = (iVar4 - iVar2) + iVar10 * -2;
    *(arg1 + 0x18) = iVar3;
    *(arg1 + 0x28) = iVar6;
    fVar14 = CONCAT44(uVar17,uVar16) - iVar5;
    *pfVar1 = fVar14;
    iVar4 = fVar14 - iVar10;
    *(arg1 + 0xc) = iVar4;
    if (iVar4 != 0) {
        iVar3 = iVar3 + iVar4;
        *(arg1 + 0x18) = iVar3;
        *pfVar1 = fVar14 - iVar4;
    }
    iVar7 = *(arg1 + 0x38);
    iVar13 = -(*(arg1 + 0x38) * iVar10);
    if (iVar13 < (iVar10 * 2 + iVar6 + iVar5 + (uVar11 - iVar3)) * iVar7) {
        do {
            iVar9 = 0;
            if (0 < iVar7) {
                iVar12 = iVar13 * 2;
                do {
                    iVar12 = iVar12 + 2;
                    iVar7 = (*(arg1 + 0x18) - *(arg1 + 0x10)) * *(arg1 + 0x38) + iVar13 + iVar9;
                    iVar9 = iVar9 + 1;
                    *(*(arg1 + 0x80) + -2 + iVar12) = *(*(arg1 + 0x80) + iVar7 * 2);
                    iVar7 = *(arg1 + 0x38);
                } while (iVar9 < iVar7);
                uVar11 = *(arg1 + 0x10);
                iVar3 = *(arg1 + 0x18);
            }
            iVar10 = uVar11;
            iVar13 = iVar13 + iVar7;
        } while (iVar13 < (iVar10 + *(arg1 + 0x28) + iVar5 + (iVar10 * 2 - iVar3)) * iVar7);
        iVar8 = *(arg1 + 0x1c);
    }
    *(arg1 + 0x14) = (iVar10 * 3 - iVar3) + iVar2;
    *(arg1 + 0x18) = iVar10;
    return iVar8;
}

