
void fcn.1801b3670(int64_t arg1,uint64_t arg2,int64_t arg3,int64_t arg4)

{
    uint8_t uVar1;
    uint64_t uVar2;
    uint32_t uVar3;
    int64_t iVar4;
    int64_t iVar5;
    int iVar6;
    uint32_t uVar7;
    int iVar8;
    int iVar9;
    int64_t iVar10;
    int64_t iVar11;
    uint32_t uVar12;
    int64_t iVar13;
    int64_t iVar14;
    uint64_t arg2_00;
    uint32_t uVar15;
    uint32_t uVar16;
    int64_t iVar17;
    int64_t in_stack_00000028;
    uint64_t uStack_48;
    
    iVar9 = arg4;
    uVar1 = arg4;
    if (iVar9 < 0x13) {
        if (arg2 == arg3) {
            uStack_48._0_4_ = 1 << (uVar1 & 0x1f);
            fcn.180093e90(arg3,uStack_48,*(arg1 + 0x28));
        }
        else if (iVar9 < 0x11) {
            uStack_48._0_4_ = 1 << (uVar1 & 0x1f);
            fcn.180094e90(arg2,arg3,uStack_48,*(arg1 + 0x28));
        }
        else {
            uStack_48._0_4_ = 1 << (uVar1 & 0x1f);
            fcn.1800cc4cc(arg2,arg3,uStack_48 << 4);
            fcn.180093e90(arg3,uStack_48,*(arg1 + 0x28));
        }
    }
    else if (arg2 == arg3) {
        iVar11 = in_stack_00000028 + 0x10000;
        iVar10 = *(arg1 + 0x28);
        uStack_48._0_4_ = 1 << (uVar1 & 0x1f);
        iVar14 = uStack_48 >> 0xc;
        iVar5 = iVar10 + iVar14 * 4;
        if (0 < iVar14) {
            iVar6 = 0;
            iVar4 = 0;
            do {
                iVar8 = *(iVar10 + iVar4 * 4);
                uVar3 = uStack_48 >> 6;
                if (iVar6 < iVar8) {
                    iVar13 = iVar6 * 0x10 + arg3;
                    fcn.1801d49b0(iVar13,in_stack_00000028,uVar3,0x40);
                    fcn.1800957d0(in_stack_00000028,0x1000,iVar5);
                    iVar17 = iVar8 * 0x10 + arg3;
                    fcn.1801d49b0(iVar17,iVar11,uVar3,0x40);
                    fcn.1800957d0(iVar11,0x1000,iVar5);
                    fcn.1801d4a90(iVar17,in_stack_00000028,uVar3,0x40);
                    fcn.1801d4a90(iVar13,iVar11,uVar3,0x40);
                }
                else if (iVar6 == iVar8) {
                    iVar13 = iVar6 * 0x10 + arg3;
                    fcn.1801d49b0(iVar13,in_stack_00000028,uVar3,0x40);
                    fcn.1800957d0(in_stack_00000028,0x1000,iVar5);
                    fcn.1801d4a90(iVar13,in_stack_00000028,uVar3,0x40);
                }
                iVar4 = iVar4 + 1;
                iVar6 = iVar6 + 0x40;
            } while (iVar4 < iVar14);
        }
    }
    else {
        uStack_48._0_4_ = 1 << (uVar1 & 0x1f);
        fcn.1800cc4cc(arg2,arg3,uStack_48 << 4);
        iVar11 = in_stack_00000028 + 0x10000;
        iVar10 = *(arg1 + 0x28);
        iVar14 = uStack_48 >> 0xc;
        iVar5 = iVar10 + iVar14 * 4;
        if (0 < iVar14) {
            iVar6 = 0;
            iVar4 = 0;
            do {
                iVar8 = *(iVar10 + iVar4 * 4);
                uVar3 = uStack_48 >> 6;
                if (iVar6 < iVar8) {
                    iVar13 = iVar6 * 0x10 + arg3;
                    fcn.1801d49b0(iVar13,in_stack_00000028,uVar3,0x40);
                    fcn.1800957d0(in_stack_00000028,0x1000,iVar5);
                    iVar17 = iVar8 * 0x10 + arg3;
                    fcn.1801d49b0(iVar17,iVar11,uVar3,0x40);
                    fcn.1800957d0(iVar11,0x1000,iVar5);
                    fcn.1801d4a90(iVar17,in_stack_00000028,uVar3,0x40);
                    fcn.1801d4a90(iVar13,iVar11,uVar3,0x40);
                }
                else if (iVar6 == iVar8) {
                    iVar13 = iVar6 * 0x10 + arg3;
                    fcn.1801d49b0(iVar13,in_stack_00000028,uVar3,0x40);
                    fcn.1800957d0(in_stack_00000028,0x1000,iVar5);
                    fcn.1801d4a90(iVar13,in_stack_00000028,uVar3,0x40);
                }
                iVar4 = iVar4 + 1;
                iVar6 = iVar6 + 0x40;
            } while (iVar4 < iVar14);
        }
    }
    iVar6 = *(iVar9 * 4 + 0x18032d63c);
    if (iVar6 == 0) {
        uVar2 = uStack_48;
        arg2_00 = 0x4000;
        if (uStack_48 < 0x4000) {
            arg2_00 = uStack_48;
        }
        if (0 < uVar2) {
            uStack_48 = uStack_48;
            iVar10 = arg2_00;
            iVar11 = iVar10 + -0x4000;
            iVar14 = 0;
            iVar5 = arg3;
            do {
                iVar4 = iVar11 * 0x10 + iVar5;
                if (-1 < iVar11) {
                    iVar13 = iVar11;
                    do {
                        fcn.180143350(iVar4,0x4000,*(arg1 + 0x30),in_stack_00000028);
                        if (*(arg1 + 0xc) != 0) {
                            fcn.18014e188(*(arg1 + 0xc),iVar4,0x8000);
                        }
                        iVar4 = iVar4 + -0x40000;
                        iVar13 = iVar13 + -0x4000;
                        uStack_48 = uVar2;
                    } while (-1 < iVar13);
                }
                fcn.1801b3ee0(iVar5,arg2_00,0x4000,*(arg1 + 0x38));
                iVar5 = iVar5 + iVar10 * 0x10;
                iVar14 = iVar14 + iVar10;
            } while (iVar14 < uVar2);
        }
        if (arg2_00 < uVar2) {
            fcn.1801b3ee0(arg3,uStack_48,arg2_00,*(arg1 + 0x40));
            return;
        }
    }
    else {
        uVar16 = iVar9 - iVar6;
        uVar3 = 1 << (uVar16 & 0x1f);
        uVar7 = 1 << (iVar6 & 0x1f);
        if (uVar16 < 0xf) {
            if (0 < uVar7) {
                iVar8 = 0;
                iVar11 = arg3;
                do {
                    iVar5 = iVar11;
                    fcn.180143350(iVar11,uVar3,*(arg1 + 0x30),in_stack_00000028);
                    if (*(arg1 + 0xc) != 0) {
                        fcn.18014e188(iVar5,iVar11,uVar3 * 2);
                    }
                    iVar11 = iVar11 + uVar3 * 0x10;
                    iVar8 = iVar8 + 1;
                } while (iVar8 < uVar7);
            }
        }
        else if (0 < uVar7) {
            iVar8 = 0;
            iVar11 = arg3;
            do {
                fcn.1801b4324(arg1,iVar11,uVar16,1);
                iVar11 = iVar11 + uVar3 * 0x10;
                iVar8 = iVar8 + 1;
            } while (iVar8 < uVar7);
        }
        uVar16 = 1 << (*(iVar9 * 4 + 0x18032d69c) - iVar6 & 0x1f);
        iVar11 = 0;
        if (0 < uVar3) {
            do {
                fcn.1801d49b0(arg3,in_stack_00000028,uVar3,uVar7);
                if (0 < iVar6) {
                    iVar9 = 0;
                    uVar12 = uVar7;
                    uVar15 = uVar16;
                    do {
                        if ((iVar6 == iVar9 + 2) || (iVar6 == iVar9 + 4)) {
                            uVar12 = uVar12 >> 2;
                            fcn.1801d4330(in_stack_00000028,in_stack_00000028,uVar15,uVar12);
                            uVar15 = uVar15 << 2;
                            iVar9 = iVar9 + 2;
                        }
                        else {
                            uVar12 = uVar12 >> 3;
                            fcn.1801d44f0(in_stack_00000028,in_stack_00000028,uVar15,uVar12);
                            uVar15 = uVar15 << 3;
                            iVar9 = iVar9 + 3;
                        }
                    } while (iVar9 < iVar6);
                }
                fcn.1801d4a90(arg3,in_stack_00000028,uVar3,uVar7);
                arg3 = arg3 + uVar16 * 0x10;
                iVar11 = iVar11 + uVar16;
            } while (iVar11 < uVar3);
        }
    }
    return;
}

