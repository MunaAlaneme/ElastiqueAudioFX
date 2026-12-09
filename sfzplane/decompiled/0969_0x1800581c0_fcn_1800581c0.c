
void fcn.1800581c0(int64_t arg1,uint64_t arg2,int64_t arg3,int64_t arg4)

{
    int64_t iVar1;
    uint8_t uVar2;
    int iVar3;
    int64_t iVar4;
    int64_t iVar5;
    int iVar6;
    int64_t iVar7;
    uint32_t uVar8;
    int64_t iVar9;
    int iVar10;
    uint32_t uVar11;
    int64_t iVar12;
    int64_t iVar13;
    uint32_t uVar14;
    uint32_t uVar15;
    uint32_t uVar16;
    int64_t in_stack_00000028;
    
    uVar2 = arg4;
    iVar10 = arg4;
    if (iVar10 < 0x13) {
        if (arg2 == arg3) {
            uVar14 = 1 << (uVar2 & 0x1f);
            fcn.18004bb00(arg3,uVar14,*(arg1 + 0x28));
        }
        else {
            uVar14 = 1 << (uVar2 & 0x1f);
            if (iVar10 < 0x12) {
                fcn.18004c0c0(arg2,arg3,uVar14,*(arg1 + 0x28));
            }
            else {
                fcn.1800ca090(arg2,arg3,uVar14 * 8);
                fcn.18004bb00(arg3,uVar14,*(arg1 + 0x28));
            }
        }
    }
    else if (arg2 == arg3) {
        iVar5 = in_stack_00000028 + 0x8000;
        iVar12 = *(arg1 + 0x28);
        uVar14 = 1 << (uVar2 & 0x1f);
        iVar13 = uVar14 >> 0xc;
        iVar9 = iVar12 + iVar13 * 4;
        if (0 < iVar13) {
            iVar6 = 0;
            uVar15 = uVar14 >> 6;
            iVar7 = 0;
            do {
                iVar3 = *(iVar12 + iVar7 * 4);
                if (iVar6 < iVar3) {
                    iVar1 = arg3 + iVar6 * 8;
                    fcn.1800cad70(iVar1,in_stack_00000028,uVar15,0x40);
                    fcn.18004e180(in_stack_00000028,0x1000,iVar9);
                    iVar4 = arg3 + iVar3 * 8;
                    fcn.1800cad70(iVar4,iVar5,uVar15,0x40);
                    fcn.18004e180(iVar5,0x1000,iVar9);
                    fcn.1800cae40(iVar4,in_stack_00000028,uVar15,0x40);
                    fcn.1800cae40(iVar1,iVar5,uVar15,0x40);
                }
                else if (iVar6 == iVar3) {
                    iVar1 = arg3 + iVar6 * 8;
                    fcn.1800cad70(iVar1,in_stack_00000028,uVar15,0x40);
                    fcn.18004e180(in_stack_00000028,0x1000,iVar9);
                    fcn.1800cae40(iVar1,in_stack_00000028,uVar15,0x40);
                }
                iVar7 = iVar7 + 1;
                iVar6 = iVar6 + 0x40;
            } while (iVar7 < iVar13);
        }
    }
    else {
        uVar14 = 1 << (uVar2 & 0x1f);
        uVar15 = uVar14 >> 6;
        if (iVar10 < 0x15) {
            iVar5 = *(arg1 + 0x28);
            iVar9 = uVar14 >> 0xc;
            if (0 < iVar9) {
                iVar13 = 0;
                iVar12 = arg3;
                do {
                    fcn.1800cad70(arg2 + *(iVar5 + iVar13 * 4) * 8,in_stack_00000028,uVar15,0x40);
                    fcn.18004e180(in_stack_00000028,0x1000,iVar5 + iVar9 * 4);
                    fcn.1800cae40(iVar12,in_stack_00000028,uVar15,0x40);
                    iVar13 = iVar13 + 1;
                    iVar12 = iVar12 + 0x200;
                } while (iVar13 < iVar9);
            }
        }
        else {
            fcn.1800ca090(arg2,arg3,uVar14 * 8);
            iVar5 = in_stack_00000028 + 0x8000;
            iVar12 = *(arg1 + 0x28);
            iVar13 = uVar14 >> 0xc;
            iVar9 = iVar12 + iVar13 * 4;
            if (0 < iVar13) {
                iVar6 = 0;
                iVar7 = 0;
                do {
                    iVar3 = *(iVar12 + iVar7 * 4);
                    if (iVar6 < iVar3) {
                        iVar1 = arg3 + iVar6 * 8;
                        fcn.1800cad70(iVar1,in_stack_00000028,uVar15,0x40);
                        fcn.18004e180(in_stack_00000028,0x1000,iVar9);
                        iVar4 = arg3 + iVar3 * 8;
                        fcn.1800cad70(iVar4,iVar5,uVar15,0x40);
                        fcn.18004e180(iVar5,0x1000,iVar9);
                        fcn.1800cae40(iVar4,in_stack_00000028,uVar15,0x40);
                        fcn.1800cae40(iVar1,iVar5,uVar15,0x40);
                    }
                    else if (iVar6 == iVar3) {
                        iVar1 = arg3 + iVar6 * 8;
                        fcn.1800cad70(iVar1,in_stack_00000028,uVar15,0x40);
                        fcn.18004e180(in_stack_00000028,0x1000,iVar9);
                        fcn.1800cae40(iVar1,in_stack_00000028,uVar15,0x40);
                    }
                    iVar7 = iVar7 + 1;
                    iVar6 = iVar6 + 0x40;
                } while (iVar7 < iVar13);
            }
        }
    }
    iVar6 = *(iVar10 * 4 + 0x18032aedc);
    if (iVar6 == 0) {
        iVar5 = uVar14;
        uVar15 = 0x4000;
        if (uVar14 < 0x4000) {
            uVar15 = uVar14;
        }
        iVar12 = 0;
        iVar9 = uVar15;
        if (0 < iVar5) {
            iVar13 = arg3;
            do {
                if (-1 < iVar9 + -0x20000) {
                    iVar7 = iVar9 + -0x20000;
                    do {
                        iVar1 = iVar13 + iVar7 * 8;
                        iVar4 = iVar1;
                        fcn.180056740(iVar1,0x20000,*(arg1 + 0x30),in_stack_00000028);
                        if (*(arg1 + 0xc) != 0) {
                            fcn.1800011a0(iVar4,iVar1,0x40000);
                        }
                        iVar7 = iVar7 + -0x20000;
                    } while (-1 < iVar7);
                }
                fcn.180058a90(iVar13,uVar15,0x20000,*(arg1 + 0x38));
                iVar13 = iVar13 + iVar9 * 8;
                iVar12 = iVar12 + iVar9;
            } while (iVar12 < iVar5);
        }
        if (iVar9 < iVar5) {
            fcn.180058a90(arg3,uVar14,uVar15,*(arg1 + 0x40));
            return;
        }
    }
    else {
        uVar14 = iVar10 - iVar6;
        uVar16 = 1 << (uVar14 & 0x1f);
        uVar15 = 1 << (iVar6 & 0x1f);
        iVar3 = 0;
        if (uVar14 < 0x12) {
            if (0 < uVar15) {
                iVar5 = arg3;
                do {
                    iVar9 = iVar5;
                    fcn.180056740(iVar5,uVar16,*(arg1 + 0x30),in_stack_00000028);
                    if (*(arg1 + 0xc) != 0) {
                        fcn.1800011a0(iVar9,iVar5,uVar16 * 2);
                    }
                    iVar5 = iVar5 + uVar16 * 8;
                    iVar3 = iVar3 + 1;
                } while (iVar3 < uVar15);
            }
        }
        else if (0 < uVar15) {
            iVar5 = arg3;
            do {
                fcn.180058e50(arg1,iVar5,uVar14,1);
                iVar5 = iVar5 + uVar16 * 8;
                iVar3 = iVar3 + 1;
            } while (iVar3 < uVar15);
        }
        uVar14 = 1 << (*(iVar10 * 4 + 0x18032af3c) - iVar6 & 0x1f);
        iVar5 = 0;
        if (0 < uVar16) {
            do {
                iVar9 = arg3 + iVar5 * 8;
                fcn.1800cad70(iVar9,in_stack_00000028,uVar16,uVar15);
                if (0 < iVar6) {
                    iVar10 = 0;
                    uVar11 = uVar15;
                    uVar8 = uVar14;
                    do {
                        if ((iVar6 == iVar10 + 2) || (iVar6 == iVar10 + 4)) {
                            uVar11 = uVar11 >> 2;
                            fcn.1800ca7d0(in_stack_00000028,in_stack_00000028,uVar8,uVar11);
                            uVar8 = uVar8 << 2;
                            iVar10 = iVar10 + 2;
                        }
                        else {
                            uVar11 = uVar11 >> 3;
                            fcn.1800ca950(in_stack_00000028,in_stack_00000028,uVar8,uVar11);
                            uVar8 = uVar8 << 3;
                            iVar10 = iVar10 + 3;
                        }
                    } while (iVar10 < iVar6);
                }
                fcn.1800cae40(iVar9,in_stack_00000028,uVar16,uVar15);
                iVar5 = iVar5 + uVar14;
            } while (iVar5 < uVar16);
        }
    }
    return;
}

