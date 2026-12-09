
void fcn.1801c3290(int64_t arg1,uint64_t arg2,int64_t arg3,int64_t arg4)

{
    uint8_t uVar1;
    uint64_t uVar2;
    uint32_t uVar3;
    int64_t iVar4;
    int64_t iVar5;
    int iVar6;
    uint32_t uVar7;
    int iVar8;
    int64_t iVar9;
    int64_t iVar10;
    uint32_t uVar11;
    int64_t iVar12;
    int64_t iVar13;
    uint64_t arg2_00;
    uint32_t uVar14;
    int iVar15;
    uint32_t uVar16;
    int64_t iVar17;
    int64_t in_stack_00000028;
    uint64_t uStack_48;
    
    uVar1 = arg4;
    iVar15 = arg4;
    if (iVar15 < 0x12) {
        uStack_48._0_4_ = 1 << (uVar1 & 0x1f);
        if (arg2 == arg3) {
            fcn.180066b50(arg3,uStack_48,*(arg1 + 0x28));
        }
        else {
            fcn.180067b50(arg2,arg3,uStack_48,*(arg1 + 0x28));
        }
    }
    else if (arg2 == arg3) {
        iVar9 = *(arg1 + 0x28);
        uStack_48._0_4_ = 1 << (uVar1 & 0x1f);
        iVar10 = in_stack_00000028 + 0x4000;
        iVar13 = uStack_48 >> 10;
        iVar5 = iVar9 + iVar13 * 4;
        if (0 < iVar13) {
            iVar6 = 0;
            iVar4 = 0;
            do {
                iVar8 = *(iVar9 + iVar4 * 4);
                uVar3 = uStack_48 >> 5;
                if (iVar6 < iVar8) {
                    iVar12 = iVar6 * 0x10 + arg3;
                    fcn.1801d73d0(iVar12,in_stack_00000028,uVar3,0x20);
                    fcn.180068490(in_stack_00000028,0x400,iVar5);
                    iVar17 = iVar8 * 0x10 + arg3;
                    fcn.1801d73d0(iVar17,iVar10,uVar3,0x20);
                    fcn.180068490(iVar10,0x400,iVar5);
                    fcn.1801d74b0(iVar17,in_stack_00000028,uVar3,0x20);
                    fcn.1801d74b0(iVar12,iVar10,uVar3,0x20);
                }
                else if (iVar6 == iVar8) {
                    iVar12 = iVar6 * 0x10 + arg3;
                    fcn.1801d73d0(iVar12,in_stack_00000028,uVar3,0x20);
                    fcn.180068490(in_stack_00000028,0x400,iVar5);
                    fcn.1801d74b0(iVar12,in_stack_00000028,uVar3,0x20);
                }
                iVar4 = iVar4 + 1;
                iVar6 = iVar6 + 0x20;
            } while (iVar4 < iVar13);
        }
    }
    else if (iVar15 < 0x17) {
        iVar10 = *(arg1 + 0x28);
        uStack_48._0_4_ = 1 << (uVar1 & 0x1f);
        iVar9 = uStack_48 >> 10;
        iVar5 = 0;
        if (0 < iVar9) {
            iVar13 = 0;
            do {
                fcn.1801d73d0(*(iVar10 + iVar13 * 4) * 0x10 + arg2,in_stack_00000028,uStack_48 >> 5,0x20);
                fcn.180068490(in_stack_00000028,0x400,iVar10 + iVar9 * 4);
                fcn.1801d74b0(iVar5 * 0x10 + arg3,in_stack_00000028,uStack_48 >> 5,0x20);
                iVar13 = iVar13 + 1;
                iVar5 = iVar5 + 0x20;
            } while (iVar13 < iVar9);
        }
    }
    else {
        uStack_48._0_4_ = 1 << (uVar1 & 0x1f);
        fcn.1800cb2dc(arg2,arg3,uStack_48 << 4);
        iVar9 = *(arg1 + 0x28);
        iVar13 = uStack_48 >> 10;
        iVar5 = iVar9 + iVar13 * 4;
        iVar10 = in_stack_00000028 + 0x4000;
        if (0 < iVar13) {
            iVar6 = 0;
            iVar4 = 0;
            do {
                iVar8 = *(iVar9 + iVar4 * 4);
                uVar3 = uStack_48 >> 5;
                if (iVar6 < iVar8) {
                    iVar12 = iVar6 * 0x10 + arg3;
                    fcn.1801d73d0(iVar12,in_stack_00000028,uVar3,0x20);
                    fcn.180068490(in_stack_00000028,0x400,iVar5);
                    iVar17 = iVar8 * 0x10 + arg3;
                    fcn.1801d73d0(iVar17,iVar10,uVar3,0x20);
                    fcn.180068490(iVar10,0x400,iVar5);
                    fcn.1801d74b0(iVar17,in_stack_00000028,uVar3,0x20);
                    fcn.1801d74b0(iVar12,iVar10,uVar3,0x20);
                }
                else if (iVar6 == iVar8) {
                    iVar12 = iVar6 * 0x10 + arg3;
                    fcn.1801d73d0(iVar12,in_stack_00000028,uVar3,0x20);
                    fcn.180068490(in_stack_00000028,0x400,iVar5);
                    fcn.1801d74b0(iVar12,in_stack_00000028,uVar3,0x20);
                }
                iVar4 = iVar4 + 1;
                iVar6 = iVar6 + 0x20;
            } while (iVar4 < iVar13);
        }
    }
    iVar6 = *(iVar15 * 4 + 0x18032d7bc);
    if (iVar6 == 0) {
        uVar2 = uStack_48;
        arg2_00 = 0x4000;
        if (uStack_48 < 0x4000) {
            arg2_00 = uStack_48;
        }
        if (0 < uVar2) {
            uStack_48 = uStack_48;
            iVar9 = arg2_00;
            iVar10 = iVar9 + -0x10000;
            iVar13 = 0;
            iVar5 = arg3;
            do {
                iVar4 = iVar10 * 0x10 + iVar5;
                if (-1 < iVar10) {
                    iVar12 = iVar10;
                    do {
                        fcn.180184420(iVar4,0x10000,*(arg1 + 0x30),in_stack_00000028);
                        if (*(arg1 + 0xc) != 0) {
                            fcn.18019a688(*(arg1 + 0xc),iVar4,0x20000);
                        }
                        iVar4 = iVar4 + -0x100000;
                        iVar12 = iVar12 + -0x10000;
                        uStack_48 = uVar2;
                    } while (-1 < iVar12);
                }
                fcn.1801c3ba8(iVar5,arg2_00,0x10000,*(arg1 + 0x38));
                iVar5 = iVar5 + iVar9 * 0x10;
                iVar13 = iVar13 + iVar9;
            } while (iVar13 < uVar2);
        }
        if (arg2_00 < uVar2) {
            fcn.1801c3ba8(arg3,uStack_48,arg2_00,*(arg1 + 0x40));
            return;
        }
    }
    else {
        uVar16 = iVar15 - iVar6;
        uVar3 = 1 << (uVar16 & 0x1f);
        uVar7 = 1 << (iVar6 & 0x1f);
        if (uVar16 < 0x11) {
            if (0 < uVar7) {
                iVar8 = 0;
                iVar10 = arg3;
                do {
                    iVar5 = iVar10;
                    fcn.180184420(iVar10,uVar3,*(arg1 + 0x30),in_stack_00000028);
                    if (*(arg1 + 0xc) != 0) {
                        fcn.18019a688(iVar5,iVar10,uVar3 * 2);
                    }
                    iVar10 = iVar10 + uVar3 * 0x10;
                    iVar8 = iVar8 + 1;
                } while (iVar8 < uVar7);
            }
        }
        else if (0 < uVar7) {
            iVar8 = 0;
            iVar10 = arg3;
            do {
                fcn.1801c3fec(arg1,iVar10,uVar16,1);
                iVar10 = iVar10 + uVar3 * 0x10;
                iVar8 = iVar8 + 1;
            } while (iVar8 < uVar7);
        }
        uVar16 = 1 << (*(iVar15 * 4 + 0x18032d81c) - iVar6 & 0x1f);
        iVar10 = 0;
        if (0 < uVar3) {
            do {
                fcn.1801d73d0(arg3,in_stack_00000028,uVar3,uVar7);
                if (0 < iVar6) {
                    iVar15 = 0;
                    uVar11 = uVar7;
                    uVar14 = uVar16;
                    do {
                        if ((iVar6 == iVar15 + 2) || (iVar6 == iVar15 + 4)) {
                            uVar11 = uVar11 >> 2;
                            fcn.1801d6d50(in_stack_00000028,in_stack_00000028,uVar14,uVar11);
                            uVar14 = uVar14 << 2;
                            iVar15 = iVar15 + 2;
                        }
                        else {
                            uVar11 = uVar11 >> 3;
                            fcn.1801d6f10(in_stack_00000028,in_stack_00000028,uVar14,uVar11);
                            uVar14 = uVar14 << 3;
                            iVar15 = iVar15 + 3;
                        }
                    } while (iVar15 < iVar6);
                }
                fcn.1801d74b0(arg3,in_stack_00000028,uVar3,uVar7);
                arg3 = arg3 + uVar16 * 0x10;
                iVar10 = iVar10 + uVar16;
            } while (iVar10 < uVar3);
        }
    }
    return;
}

