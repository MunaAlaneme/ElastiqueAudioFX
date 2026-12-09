
void fcn.1801caf90(int64_t arg1,uint64_t arg2,int64_t arg3,int64_t arg4)

{
    int64_t arg1_00;
    uint8_t uVar1;
    int64_t iVar2;
    int iVar3;
    int64_t noname_0;
    int64_t iVar4;
    int iVar5;
    uint32_t uVar6;
    int64_t iVar7;
    int64_t iVar8;
    int64_t iVar9;
    uint32_t uVar10;
    int64_t iVar11;
    int iVar12;
    uint32_t uVar13;
    int64_t iVar14;
    uint32_t uVar15;
    uint32_t uVar16;
    int64_t in_stack_00000028;
    
    uVar1 = arg4;
    iVar12 = arg4;
    if (iVar12 < 0x12) {
        uVar10 = 1 << (uVar1 & 0x1f);
        if (arg2 == arg3) {
            fcn.18004cad0(arg3,uVar10,*(arg1 + 0x28));
        }
        else {
            fcn.18004daf0(arg2,arg3,uVar10,*(arg1 + 0x28));
        }
    }
    else if (arg2 == arg3) {
        iVar14 = *(arg1 + 0x28);
        uVar10 = 1 << (uVar1 & 0x1f);
        iVar4 = in_stack_00000028 + 0x4000;
        iVar9 = uVar10 >> 10;
        iVar11 = iVar14 + iVar9 * 4;
        if (0 < iVar9) {
            uVar13 = uVar10 >> 5;
            iVar5 = 0;
            iVar8 = 0;
            do {
                iVar3 = *(iVar14 + iVar8 * 4);
                if (iVar5 < iVar3) {
                    iVar2 = iVar5 * 0x10 + arg3;
                    fcn.1801d8900(iVar2,in_stack_00000028,uVar13,0x20);
                    fcn.18004e440(in_stack_00000028,0x400,iVar11);
                    iVar7 = iVar3 * 0x10 + arg3;
                    fcn.1801d8900(iVar7,iVar4,uVar13,0x20);
                    fcn.18004e440(iVar4,0x400,iVar11);
                    fcn.1801d89e0(iVar7,in_stack_00000028,uVar13,0x20);
                    fcn.1801d89e0(iVar2,iVar4,uVar13,0x20);
                }
                else if (iVar5 == iVar3) {
                    iVar2 = iVar5 * 0x10 + arg3;
                    fcn.1801d8900(iVar2,in_stack_00000028,uVar13,0x20);
                    fcn.18004e440(in_stack_00000028,0x400,iVar11);
                    fcn.1801d89e0(iVar2,in_stack_00000028,uVar13,0x20);
                }
                iVar8 = iVar8 + 1;
                iVar5 = iVar5 + 0x20;
            } while (iVar8 < iVar9);
        }
    }
    else {
        uVar10 = 1 << (uVar1 & 0x1f);
        uVar13 = uVar10 >> 5;
        if (iVar12 < 0x17) {
            iVar4 = *(arg1 + 0x28);
            iVar11 = uVar10 >> 10;
            if (0 < iVar11) {
                iVar9 = 0;
                iVar14 = arg3;
                do {
                    fcn.1801d8900(*(iVar4 + iVar9 * 4) * 0x10 + arg2,in_stack_00000028,uVar13,0x20);
                    fcn.18004e440(in_stack_00000028,0x400,iVar4 + iVar11 * 4);
                    fcn.1801d89e0(iVar14,in_stack_00000028,uVar13,0x20);
                    iVar9 = iVar9 + 1;
                    iVar14 = iVar14 + 0x200;
                } while (iVar9 < iVar11);
            }
        }
        else {
            fcn.1800ca090(arg2,arg3,uVar10 << 4);
            iVar14 = *(arg1 + 0x28);
            iVar9 = uVar10 >> 10;
            iVar11 = iVar14 + iVar9 * 4;
            iVar4 = in_stack_00000028 + 0x4000;
            if (0 < iVar9) {
                iVar5 = 0;
                iVar8 = 0;
                do {
                    iVar3 = *(iVar14 + iVar8 * 4);
                    if (iVar5 < iVar3) {
                        iVar2 = iVar5 * 0x10 + arg3;
                        fcn.1801d8900(iVar2,in_stack_00000028,uVar13,0x20);
                        fcn.18004e440(in_stack_00000028,0x400,iVar11);
                        iVar7 = iVar3 * 0x10 + arg3;
                        fcn.1801d8900(iVar7,iVar4,uVar13,0x20);
                        fcn.18004e440(iVar4,0x400,iVar11);
                        fcn.1801d89e0(iVar7,in_stack_00000028,uVar13,0x20);
                        fcn.1801d89e0(iVar2,iVar4,uVar13,0x20);
                    }
                    else if (iVar5 == iVar3) {
                        iVar2 = iVar5 * 0x10 + arg3;
                        fcn.1801d8900(iVar2,in_stack_00000028,uVar13,0x20);
                        fcn.18004e440(in_stack_00000028,0x400,iVar11);
                        fcn.1801d89e0(iVar2,in_stack_00000028,uVar13,0x20);
                    }
                    iVar8 = iVar8 + 1;
                    iVar5 = iVar5 + 0x20;
                } while (iVar8 < iVar9);
            }
        }
    }
    iVar5 = *(iVar12 * 4 + 0x18032d87c);
    if (iVar5 == 0) {
        iVar4 = uVar10;
        uVar13 = 0x4000;
        if (uVar10 < 0x4000) {
            uVar13 = uVar10;
        }
        iVar14 = 0;
        iVar11 = uVar13;
        if (0 < iVar4) {
            iVar9 = iVar11 + -0x10000;
            iVar8 = arg3;
            do {
                iVar2 = iVar9 * 0x10;
                if (-1 < iVar9) {
                    iVar7 = iVar9;
                    do {
                        arg1_00 = iVar8 + iVar2;
                        noname_0 = arg1_00;
                        fcn.1801dab70(arg1_00,0x10000,*(arg1 + 0x30),in_stack_00000028);
                        if (*(arg1 + 0xc) != 0) {
                            fcn.1801a3f40(noname_0,arg1_00,0x20000);
                        }
                        iVar2 = iVar2 + -0x100000;
                        iVar7 = iVar7 + -0x10000;
                    } while (-1 < iVar7);
                }
                fcn.1801cb8c0(iVar8,uVar13,0x10000,*(arg1 + 0x38));
                iVar8 = iVar8 + iVar11 * 0x10;
                iVar14 = iVar14 + iVar11;
            } while (iVar14 < iVar4);
        }
        if (iVar11 < iVar4) {
            fcn.1801cb8c0(arg3,uVar10,uVar13,*(arg1 + 0x40));
            return;
        }
    }
    else {
        uVar13 = iVar12 - iVar5;
        uVar10 = 1 << (uVar13 & 0x1f);
        uVar16 = 1 << (iVar5 & 0x1f);
        iVar3 = 0;
        if (uVar13 < 0x11) {
            if (0 < uVar16) {
                iVar4 = arg3;
                do {
                    iVar11 = iVar4;
                    fcn.1801dab70(iVar4,uVar10,*(arg1 + 0x30),in_stack_00000028);
                    if (*(arg1 + 0xc) != 0) {
                        fcn.1801a3f40(iVar11,iVar4,uVar10 * 2);
                    }
                    iVar4 = iVar4 + uVar10 * 0x10;
                    iVar3 = iVar3 + 1;
                } while (iVar3 < uVar16);
            }
        }
        else if (0 < uVar16) {
            iVar4 = arg3;
            do {
                fcn.1801cbc80(arg1,iVar4,uVar13,1);
                iVar4 = iVar4 + uVar10 * 0x10;
                iVar3 = iVar3 + 1;
            } while (iVar3 < uVar16);
        }
        uVar13 = 1 << (*(iVar12 * 4 + 0x18032d8dc) - iVar5 & 0x1f);
        iVar4 = 0;
        iVar11 = 0;
        if (0 < uVar10) {
            do {
                fcn.1801d8900(arg3 + iVar11,in_stack_00000028,uVar10,uVar16);
                if (0 < iVar5) {
                    iVar12 = 0;
                    uVar6 = uVar16;
                    uVar15 = uVar13;
                    do {
                        if ((iVar5 == iVar12 + 2) || (iVar5 == iVar12 + 4)) {
                            uVar6 = uVar6 >> 2;
                            fcn.1801d8270(in_stack_00000028,in_stack_00000028,uVar15,uVar6);
                            uVar15 = uVar15 << 2;
                            iVar12 = iVar12 + 2;
                        }
                        else {
                            uVar6 = uVar6 >> 3;
                            fcn.1801d8430(in_stack_00000028,in_stack_00000028,uVar15,uVar6);
                            uVar15 = uVar15 << 3;
                            iVar12 = iVar12 + 3;
                        }
                    } while (iVar12 < iVar5);
                }
                fcn.1801d89e0(arg3 + iVar11,in_stack_00000028,uVar10,uVar16);
                iVar11 = iVar11 + uVar13 * 0x10;
                iVar4 = iVar4 + uVar13;
            } while (iVar4 < uVar10);
        }
    }
    return;
}

