
void fcn.180086510(int64_t arg1,uint64_t arg2,int64_t arg3,int64_t arg4)

{
    int64_t iVar1;
    int64_t iVar2;
    uint8_t uVar3;
    uint64_t uVar4;
    int iVar5;
    uint32_t uVar6;
    int64_t iVar7;
    int64_t iVar8;
    uint32_t uVar9;
    int iVar10;
    int iVar11;
    int64_t iVar12;
    uint64_t arg2_00;
    int64_t iVar13;
    uint32_t uVar14;
    int64_t iVar15;
    uint32_t uVar16;
    int64_t in_stack_00000028;
    uint64_t uStack_70;
    
    iVar11 = arg4;
    uVar3 = arg4;
    if (iVar11 < 0x13) {
        if (arg2 == arg3) {
            uStack_70._0_4_ = 1 << (uVar3 & 0x1f);
            fcn.180065bb0(arg3,uStack_70,*(arg1 + 0x28));
        }
        else if (iVar11 < 0x12) {
            uStack_70._0_4_ = 1 << (uVar3 & 0x1f);
            fcn.180066160(arg2,arg3,uStack_70,*(arg1 + 0x28));
        }
        else {
            uStack_70._0_4_ = 1 << (uVar3 & 0x1f);
            fcn.1800cb2dc(arg2,arg3,uStack_70 << 3);
            fcn.180065bb0(arg3,uStack_70,*(arg1 + 0x28));
        }
    }
    else if (arg2 == arg3) {
        iVar15 = in_stack_00000028 + 0x8000;
        iVar12 = *(arg1 + 0x28);
        uStack_70._0_4_ = 1 << (uVar3 & 0x1f);
        iVar13 = uStack_70 >> 0xc;
        iVar8 = iVar12 + iVar13 * 4;
        iVar5 = 0;
        if (0 < iVar13) {
            iVar7 = 0;
            do {
                iVar10 = *(iVar12 + iVar7 * 4);
                uVar6 = uStack_70 >> 6;
                if (iVar5 < iVar10) {
                    iVar2 = arg3 + iVar5 * 8;
                    fcn.1800cbfb0(iVar2,in_stack_00000028,uVar6,0x40);
                    fcn.1800681d0(in_stack_00000028,0x1000,iVar8);
                    iVar1 = arg3 + iVar10 * 8;
                    fcn.1800cbfb0(iVar1,iVar15,uVar6,0x40);
                    fcn.1800681d0(iVar15,0x1000,iVar8);
                    fcn.1800cc080(iVar1,in_stack_00000028,uVar6,0x40);
                    fcn.1800cc080(iVar2,iVar15,uVar6,0x40);
                }
                else if (iVar5 == iVar10) {
                    iVar2 = arg3 + iVar5 * 8;
                    fcn.1800cbfb0(iVar2,in_stack_00000028,uVar6,0x40);
                    fcn.1800681d0(in_stack_00000028,0x1000,iVar8);
                    fcn.1800cc080(iVar2,in_stack_00000028,uVar6,0x40);
                }
                iVar7 = iVar7 + 1;
                iVar5 = iVar5 + 0x40;
            } while (iVar7 < iVar13);
        }
    }
    else if (iVar11 < 0x15) {
        iVar15 = *(arg1 + 0x28);
        uStack_70._0_4_ = 1 << (uVar3 & 0x1f);
        iVar12 = uStack_70 >> 0xc;
        iVar8 = 0;
        if (0 < iVar12) {
            iVar13 = 0;
            do {
                fcn.1800cbfb0(arg2 + *(iVar15 + iVar13 * 4) * 8,in_stack_00000028,uStack_70 >> 6,0x40);
                fcn.1800681d0(in_stack_00000028,0x1000,iVar15 + iVar12 * 4);
                fcn.1800cc080(arg3 + iVar8 * 8,in_stack_00000028,uStack_70 >> 6,0x40);
                iVar13 = iVar13 + 1;
                iVar8 = iVar8 + 0x40;
            } while (iVar13 < iVar12);
        }
    }
    else {
        uStack_70._0_4_ = 1 << (uVar3 & 0x1f);
        fcn.1800cb2dc(arg2,arg3,uStack_70 << 3);
        iVar15 = in_stack_00000028 + 0x8000;
        iVar12 = *(arg1 + 0x28);
        iVar13 = uStack_70 >> 0xc;
        iVar8 = iVar12 + iVar13 * 4;
        iVar5 = 0;
        if (0 < iVar13) {
            iVar7 = 0;
            do {
                iVar10 = *(iVar12 + iVar7 * 4);
                uVar6 = uStack_70 >> 6;
                if (iVar5 < iVar10) {
                    iVar2 = arg3 + iVar5 * 8;
                    fcn.1800cbfb0(iVar2,in_stack_00000028,uVar6,0x40);
                    fcn.1800681d0(in_stack_00000028,0x1000,iVar8);
                    iVar1 = arg3 + iVar10 * 8;
                    fcn.1800cbfb0(iVar1,iVar15,uVar6,0x40);
                    fcn.1800681d0(iVar15,0x1000,iVar8);
                    fcn.1800cc080(iVar1,in_stack_00000028,uVar6,0x40);
                    fcn.1800cc080(iVar2,iVar15,uVar6,0x40);
                }
                else if (iVar5 == iVar10) {
                    iVar2 = arg3 + iVar5 * 8;
                    fcn.1800cbfb0(iVar2,in_stack_00000028,uVar6,0x40);
                    fcn.1800681d0(in_stack_00000028,0x1000,iVar8);
                    fcn.1800cc080(iVar2,in_stack_00000028,uVar6,0x40);
                }
                iVar7 = iVar7 + 1;
                iVar5 = iVar5 + 0x40;
            } while (iVar7 < iVar13);
        }
    }
    iVar5 = *(iVar11 * 4 + 0x18032b31c);
    if (iVar5 == 0) {
        uVar4 = uStack_70;
        arg2_00 = 0x4000;
        if (uStack_70 < 0x4000) {
            arg2_00 = uStack_70;
        }
        if (0 < uVar4) {
            uStack_70 = uStack_70;
            iVar8 = 0;
            iVar12 = arg2_00;
            iVar15 = arg3;
            do {
                iVar13 = iVar15 + -0x100000 + iVar12 * 8;
                if (-1 < iVar12 + -0x20000) {
                    iVar7 = iVar12 + -0x20000;
                    do {
                        fcn.18006f040(iVar13,0x20000,*(arg1 + 0x30),in_stack_00000028);
                        if (*(arg1 + 0xc) != 0) {
                            fcn.180002560(*(arg1 + 0xc),iVar13,0x40000);
                        }
                        iVar13 = iVar13 + -0x100000;
                        iVar7 = iVar7 + -0x20000;
                        uStack_70 = uVar4;
                    } while (-1 < iVar7);
                }
                fcn.180086e08(iVar15,arg2_00,0x20000,*(arg1 + 0x38));
                iVar15 = iVar15 + iVar12 * 8;
                iVar8 = iVar8 + iVar12;
            } while (iVar8 < uVar4);
        }
        if (arg2_00 < uVar4) {
            fcn.180086e08(arg3,uStack_70,arg2_00,*(arg1 + 0x40));
            return;
        }
    }
    else {
        uVar14 = iVar11 - iVar5;
        uVar6 = 1 << (uVar14 & 0x1f);
        uVar9 = 1 << (iVar5 & 0x1f);
        if (uVar14 < 0x12) {
            if (0 < uVar9) {
                iVar10 = 0;
                iVar15 = arg3;
                do {
                    iVar8 = iVar15;
                    fcn.18006f040(iVar15,uVar6,*(arg1 + 0x30),in_stack_00000028);
                    if (*(arg1 + 0xc) != 0) {
                        fcn.180002560(iVar8,iVar15,uVar6 * 2);
                    }
                    iVar15 = iVar15 + uVar6 * 8;
                    iVar10 = iVar10 + 1;
                } while (iVar10 < uVar9);
            }
        }
        else if (0 < uVar9) {
            iVar10 = 0;
            iVar15 = arg3;
            do {
                fcn.18008724c(arg1,iVar15,uVar14,1);
                iVar15 = iVar15 + uVar6 * 8;
                iVar10 = iVar10 + 1;
            } while (iVar10 < uVar9);
        }
        uVar14 = 1 << (*(iVar11 * 4 + 0x18032b37c) - iVar5 & 0x1f);
        iVar15 = 0;
        if (0 < uVar6) {
            do {
                fcn.1800cbfb0(arg3,in_stack_00000028,uVar6,uVar9);
                if (0 < iVar5) {
                    iVar11 = 0;
                    uVar4 = uVar9;
                    uVar16 = uVar14;
                    do {
                        if ((iVar5 == iVar11 + 2) || (iVar5 == iVar11 + 4)) {
                            uVar4 = uVar4 >> 2;
                            fcn.1800cba10(in_stack_00000028,in_stack_00000028,uVar16,uVar4);
                            uVar16 = uVar16 << 2;
                            iVar11 = iVar11 + 2;
                        }
                        else {
                            uVar4 = uVar4 >> 3;
                            fcn.1800cbb90(in_stack_00000028,in_stack_00000028,uVar16,uVar4);
                            uVar16 = uVar16 << 3;
                            iVar11 = iVar11 + 3;
                        }
                    } while (iVar11 < iVar5);
                }
                fcn.1800cc080(arg3,in_stack_00000028,uVar6,uVar9);
                arg3 = arg3 + uVar14 * 8;
                iVar15 = iVar15 + uVar14;
            } while (iVar15 < uVar6);
        }
    }
    return;
}

