
int fcn.180286db0(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    float *pfVar1;
    float fVar2;
    int64_t iVar3;
    int iVar4;
    int iVar5;
    float *pfVar6;
    int64_t iVar7;
    int iVar8;
    int iVar9;
    ulong *puVar10;
    int64_t *piVar11;
    int64_t iVar12;
    int64_t iVar13;
    float fVar14;
    int iStackX_8;
    int in_stack_00000028;
    float in_stack_00000030;
    
    iVar9 = 0;
    iStackX_8 = 0;
    if (arg2 == 0) {
        *(arg1 + 0xd8) = *(arg1 + 0xd8) + *(arg1 + 0xe8);
        iVar8 = *(arg1 + 0xd8);
    }
    else {
        iVar7 = in_stack_00000028;
        iVar8 = 0;
        if (0 < *(arg1 + 0xd4)) {
            piVar11 = arg1 + 0x100;
            arg2 = arg2 - piVar11;
            do {
                iVar5 = 0;
                iVar13 = 0;
                if (3 < iVar7) {
                    iVar3 = *piVar11;
                    pfVar6 = *(arg2 + piVar11) + 8;
                    iVar12 = (iVar7 - 4U >> 2) + 1;
                    iVar13 = iVar12 * 4;
                    do {
                        *(iVar3 + (*(arg1 + 0xd8) + iVar5) * 4) = in_stack_00000030 + pfVar6[-2];
                        *(iVar3 + 4 + (*(arg1 + 0xd8) + iVar5) * 4) = in_stack_00000030 + pfVar6[-1];
                        *(iVar3 + 8 + (*(arg1 + 0xd8) + iVar5) * 4) = in_stack_00000030 + *pfVar6;
                        pfVar1 = pfVar6 + 1;
                        iVar4 = *(arg1 + 0xd8) + iVar5;
                        pfVar6 = pfVar6 + 4;
                        iVar5 = iVar5 + 4;
                        *(iVar3 + 0xc + iVar4 * 4) = in_stack_00000030 + *pfVar1;
                        iVar12 = iVar12 + -1;
                    } while (iVar12 != 0);
                }
                if (iVar13 < iVar7) {
                    iVar3 = *piVar11;
                    iVar12 = iVar7 - iVar13;
                    pfVar6 = *(arg2 + piVar11) + iVar13 * 4;
                    do {
                        fVar2 = *pfVar6;
                        iVar4 = *(arg1 + 0xd8) + iVar5;
                        pfVar6 = pfVar6 + 1;
                        iVar5 = iVar5 + 1;
                        *(iVar3 + iVar4 * 4) = in_stack_00000030 + fVar2;
                        iVar12 = iVar12 + -1;
                    } while (iVar12 != 0);
                }
                iVar8 = iVar8 + 1;
                piVar11 = piVar11 + 1;
            } while (iVar8 < *(arg1 + 0xd4));
        }
        *(arg1 + 0xd8) = *(arg1 + 0xd8) + in_stack_00000028;
        iVar8 = *(arg1 + 0xd8);
    }
    fVar2 = global.0x1802cb740;
    if (*(arg1 + 0xe4) <= iVar8) {
        iVar8 = *(arg1 + 0xd4);
        do {
            iVar9 = 0;
            if (0 < iVar8) {
                pfVar6 = arg1 + 0x14;
                puVar10 = arg1 + 0x280;
                do {
                    sub.VCRUNTIME140.dll_memcpy(*(arg1 + 0x580),puVar10[-0x30],*(arg1 + 0xe4) << 2);
                    (*global.0x18033d408)(*(arg1 + 0x580),*(arg1 + 0x5a8),*(arg1 + 0xe4));
                    (****(arg1 + 0x5b0))(*(arg1 + 0x5b0),*(arg1 + 0x580),*(arg1 + 0x580));
                    (*global.0x18033d498)(*(arg1 + 0x588),*(arg1 + 0x580),*(arg1 + 0xe4) >> 1);
                    if (*(arg1 + 0x10) == fVar2) {
                        sub.VCRUNTIME140.dll_memcpy(*(arg1 + 0x588),puVar10[-0x30],*(arg1 + 0xe4) << 2);
                        (*global.0x18033d410)(*(arg1 + 0x588));
                        (*global.0x18033d408)(*(arg1 + 0x588),*(arg1 + 0x5a8),*(arg1 + 0xe4));
                    }
                    else {
                        fcn.18028b0c0(*(arg1 + 0x5b8),*(arg1 + 0x588),*(arg1 + 0x590));
                        (*global.0x18033d418)(*(arg1 + 0x580),*(arg1 + 0x590),*(arg1 + 0xe4));
                        fcn.180287940(arg1,*(arg1 + 0x590),*(arg1 + 0x580));
                        (**(**(arg1 + 0x5b0) + 8))(*(arg1 + 0x5b0),*(arg1 + 0x588),*(arg1 + 0x580));
                    }
                    (*global.0x18033d408)(*(arg1 + 0x588),*(arg1 + 0x5a8),*(arg1 + 0xe4));
                    (*global.0x18033d3f0)(*puVar10,*(arg1 + 0x588));
                    iVar8 = *(arg1 + 0xec);
                    *pfVar6 = iVar8;
                    fVar14 = sub.api_ms_win_crt_math_l1_1_0.dll_floorf(iVar8);
                    fcn.180287590(arg1,*(arg1 + 0x580),0,fVar14);
                    (**(**(arg1 + 0x5b0) + 8))(*(arg1 + 0x5b0),*(arg1 + 0x580),*(arg1 + 0x580));
                    (*global.0x18033d408)(*(arg1 + 0x580),*(arg1 + 0x5a8),*(arg1 + 0xe4));
                    (*global.0x18033d3f0)(puVar10[0x30],*(arg1 + 0x580),*(arg1 + 0xe4));
                    iVar9 = iVar9 + 1;
                    pfVar6 = pfVar6 + 1;
                    puVar10 = puVar10 + 1;
                } while (iVar9 < *(arg1 + 0xd4));
            }
            iVar9 = *(arg1 + 0xe8);
            iVar5 = *(arg1 + 0xdc) + iVar9;
            *(arg1 + 0xdc) = iVar5;
            if (0 < iVar9) {
                *(arg1 + 0xd8) = *(arg1 + 0xd8) - iVar9;
                iVar8 = 0;
                if (0 < *(arg1 + 0xd4)) {
                    piVar11 = arg1 + 0x100;
                    do {
                        sub.VCRUNTIME140.dll_memmove(*piVar11,*piVar11 + iVar9 * 4,*(arg1 + 0xd8) << 2);
                        (*global.0x18033d3b8)(*piVar11 + *(arg1 + 0xd8) * 4,iVar9);
                        iVar8 = iVar8 + 1;
                        piVar11 = piVar11 + 1;
                    } while (iVar8 < *(arg1 + 0xd4));
                    iVar9 = *(arg1 + 0xe8);
                    iVar5 = *(arg1 + 0xdc);
                }
            }
            iVar8 = *(arg1 + 0xd4);
            iVar4 = 0;
            *(arg1 + 0xdc) = iVar5 - iVar9;
            if (0 < iVar8) {
                puVar10 = arg1 + 0x400;
                do {
                    sub.VCRUNTIME140.dll_memcpy
                              (*((arg3 - arg1) + -0x400 + puVar10) + iStackX_8 * 4,puVar10[-0x30],iVar9 * 4);
                    sub.VCRUNTIME140.dll_memcpy
                              (*(puVar10 + (arg4 - arg1) + -0x400) + iStackX_8 * 4,*puVar10,iVar9 * 4);
                    iVar8 = *(arg1 + 0xd4);
                    puVar10 = puVar10 + 1;
                    iVar4 = iVar4 + 1;
                } while (iVar4 < iVar8);
            }
            iVar5 = 0;
            if (0 < iVar8) {
                piVar11 = arg1 + 0x400;
                do {
                    sub.VCRUNTIME140.dll_memmove(piVar11[-0x30],piVar11[-0x30] + iVar9 * 4,*(arg1 + 0xdc) << 2);
                    (*global.0x18033d3b8)(piVar11[-0x30] + *(arg1 + 0xdc) * 4,iVar9);
                    sub.VCRUNTIME140.dll_memmove(*piVar11,*piVar11 + iVar9 * 4,*(arg1 + 0xdc) << 2);
                    (*global.0x18033d3b8)(*piVar11 + *(arg1 + 0xdc) * 4,iVar9);
                    iVar8 = *(arg1 + 0xd4);
                    piVar11 = piVar11 + 1;
                    iVar5 = iVar5 + 1;
                } while (iVar5 < iVar8);
            }
            iVar9 = iStackX_8 + *(arg1 + 0xe8);
            iStackX_8 = iVar9;
        } while (*(arg1 + 0xe4) <= *(arg1 + 0xd8));
    }
    return iVar9;
}

