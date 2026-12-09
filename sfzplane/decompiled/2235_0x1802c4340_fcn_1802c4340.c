
//WARNING: Variable defined which should be unmapped: var_1h

void fcn.1802c4340(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    float fVar1;
    float fVar2;
    float fVar3;
    float fVar4;
    int iVar5;
    int iVar6;
    int iVar7;
    float *pfVar8;
    int iVar9;
    int iVar10;
    float *pfVar11;
    int64_t iVar12;
    size_t n;
    uint64_t uVar13;
    uint32_t uVar14;
    int64_t iVar15;
    float *pfVar16;
    int64_t iVar17;
    int64_t iVar18;
    float fVar19;
    float fVar20;
    float in_stack_00000028;
    int32_t var_1h;
    
    fVar3 = global.0x1802cb740;
    iVar10 = arg3;
    iVar7 = arg4;
    iVar18 = iVar7;
    if ((iVar7 == *(arg1 + 0x508)) && (iVar10 == *(arg1 + 0x504))) goto code_r0x0001802c47e5;
    iVar15 = 0;
    if (iVar10 != *(arg1 + 0x504)) {
        iVar5 = *(arg1 + 0x324);
        fVar19 = iVar10 * global.0x1802e4270;
        if (0 < iVar5) {
            iVar17 = 0;
            iVar6 = 0;
            do {
                iVar9 = iVar6 + 1;
                *(iVar17 + **(arg1 + 0x310)) = iVar6;
                iVar17 = iVar17 + 4;
                iVar6 = iVar9;
            } while (iVar9 < *(arg1 + 0x324));
        }
        (*global.0x18033d410)(**(arg1 + 0x310),fVar19 / iVar5);
    }
    fVar19 = 0.0;
    iVar5 = *(arg1 + 0x344);
    if (*(arg1 + 0x4f8) >> 3 < iVar10) {
        uVar14 = 1;
code_r0x0001802c449a:
        n = iVar5 << 2;
        sub.VCRUNTIME140.dll_memcpy(**(arg1 + 0x2f0),**(arg1 + 0x3d0),n);
        (*global.0x18033d410)(**(arg1 + 0x2f0));
        (*global.0x18033d3f8)(**(arg1 + 0x2f0));
        sub.VCRUNTIME140.dll_memcpy(**(arg1 + 0x330),**(arg1 + 0x2f0),n);
        if (1 < uVar14) {
            uVar13 = uVar14 - 1;
            do {
                (*global.0x18033d408)(**(arg1 + 0x330),**(arg1 + 0x2f0),iVar5);
                uVar13 = uVar13 - 1;
            } while (uVar13 != 0);
        }
    }
    else {
        fVar20 = *(arg1 + 0x530);
        iVar6 = *(arg1 + 0x4f8) >> 2;
        if (global.0x1802e3a10 <= in_stack_00000028) {
            if ((fVar20 < global.0x1802e3a10) || (iVar6 <= *(arg1 + 0x504))) {
                uVar14 = 3;
                goto code_r0x0001802c449a;
            }
        }
        else if (((fVar20 <= 0.0) || (global.0x1802e3a10 <= fVar20)) || (iVar6 <= *(arg1 + 0x504))) {
            uVar14 = 4;
            goto code_r0x0001802c449a;
        }
    }
    fVar4 = global.0x1802f4398;
    fVar2 = global.0x1802cd978;
    pfVar8 = **(arg1 + 0x350);
    iVar5 = *(arg1 + 0x364);
    fVar20 = *(arg1 + 0x530);
    if (global.0x1802f43a8 <= in_stack_00000028) {
        if (fVar20 < global.0x1802f43a8) {
            sub.VCRUNTIME140.dll_memcpy(pfVar8,**(arg1 + 0x330),iVar5 << 2);
        }
    }
    else if (((fVar20 <= 0.0) || (fVar3 <= fVar20)) && (0 < iVar5 >> 1)) {
        uVar13 = iVar5 >> 1;
        pfVar16 = pfVar8 + (iVar5 + -1);
        pfVar11 = pfVar8;
        do {
            iVar5 = 1;
            fVar20 = fVar2 - *((**(arg1 + 0x3d0) - pfVar8) + pfVar11) * fVar2;
            *pfVar11 = fVar20;
            do {
                fVar1 = *pfVar11;
                *pfVar11 = fVar20 * fVar1;
                if (fVar20 * fVar1 < fVar4) {
                    *pfVar11 = 0.0;
                    break;
                }
                iVar5 = iVar5 + 1;
            } while (iVar5 < 10);
            pfVar11 = pfVar11 + 1;
            *pfVar16 = fVar20 * fVar20 * fVar20;
            pfVar16 = pfVar16 + -1;
            uVar13 = uVar13 - 1;
        } while (uVar13 != 0);
    }
    sub.VCRUNTIME140.dll_memcpy(**(arg1 + 0x370),**(arg1 + 0x330),arg2 << 2);
    (*global.0x18033d408)(**(arg1 + 0x370),**(arg1 + 0x350));
    *(arg1 + 0x52c) = *(arg1 + 0x4fc) + iVar7;
    if (*(arg1 + 0x549) != '\0') {
        fcn.1802bea50(arg1 + 0x408,arg4 & 0xffffffff,0);
    }
    fVar20 = 0.0;
    iVar17 = *(arg1 + 0x344) >> 1;
    *(arg1 + 0x534) = in_stack_00000028;
    *(arg1 + 0x508) = iVar7;
    *(arg1 + 0x504) = iVar10;
    *(arg1 + 0x500) = iVar7;
    *(arg1 + 0x4f8) = arg2;
    if (3 < iVar17) {
        iVar12 = 2;
        pfVar8 = **(arg1 + 0x330) + iVar17 * 4;
        do {
            if (iVar15 < iVar18) {
                fVar20 = fVar20 + *pfVar8;
            }
            if (iVar12 + -1 < iVar18) {
                fVar20 = fVar20 + pfVar8[1];
            }
            if (iVar12 < iVar18) {
                fVar20 = fVar20 + pfVar8[2];
            }
            fVar19 = fVar19 + *pfVar8 + pfVar8[1] + pfVar8[2] + pfVar8[3];
            if (iVar12 + 1 < iVar18) {
                fVar20 = fVar20 + pfVar8[3];
            }
            iVar15 = iVar15 + 4;
            pfVar8 = pfVar8 + 4;
            iVar12 = iVar12 + 4;
        } while (iVar15 < iVar17 + -3);
    }
    if (iVar15 < iVar17) {
        pfVar8 = **(arg1 + 0x330) + (iVar15 + iVar17) * 4;
        do {
            fVar19 = fVar19 + *pfVar8;
            if (iVar15 < iVar18) {
                fVar20 = fVar20 + *pfVar8;
            }
            iVar15 = iVar15 + 1;
            pfVar8 = pfVar8 + 1;
        } while (iVar15 < iVar17);
    }
    iVar7 = iVar10 >> 1;
    fVar2 = global.0x1802cb754;
    if (fVar19 / fVar20 <= global.0x1802cb754) {
        fVar2 = fVar19 / fVar20;
    }
    iVar10 = (*(arg1 + 0x53c) + iVar7) % iVar10 - iVar7;
    if (iVar10 < -iVar7) {
        iVar10 = -iVar7;
    }
    *(arg1 + 0x540) = iVar10;
    *(arg1 + 0x538) = fVar2;
    if (*(arg1 + 0x51c) == 0) {
        *(arg1 + 0x530) = in_stack_00000028;
    }
code_r0x0001802c47e5:
    if (*(arg1 + 0x534) != fVar3) {
        *(arg1 + 0x54b) = 0;
    }
    return;
}

