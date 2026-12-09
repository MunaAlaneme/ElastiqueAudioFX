
void fcn.1801c3fec(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int iVar1;
    uint32_t uVar2;
    int iVar3;
    int64_t noname_0;
    uint32_t uVar4;
    uint32_t uVar5;
    int64_t iVar6;
    uint32_t uVar7;
    uint32_t uVar8;
    int iVar9;
    int64_t in_stack_00000028;
    
    iVar9 = arg3;
    iVar1 = *(iVar9 * 4 + 0x18032d7bc);
    uVar2 = iVar9 - iVar1;
    uVar7 = 1 << (uVar2 & 0x1f);
    uVar4 = 1 << (iVar1 & 0x1f);
    iVar3 = 0;
    if (uVar2 < 0x11) {
        if (0 < uVar4) {
            iVar6 = arg2;
            do {
                noname_0 = iVar6;
                fcn.180184420(iVar6,uVar7,*(arg1 + 0x30),in_stack_00000028);
                if (*(arg1 + 0xc) != 0) {
                    fcn.18019a688(noname_0,iVar6,uVar7 * 2);
                }
                iVar6 = iVar6 + uVar7 * 0x10;
                iVar3 = iVar3 + 1;
            } while (iVar3 < uVar4);
        }
    }
    else if (0 < uVar4) {
        iVar6 = arg2;
        do {
            fcn.1801c3fec(arg1,iVar6,uVar2,arg4 + 1);
            iVar6 = iVar6 + uVar7 * 0x10;
            iVar3 = iVar3 + 1;
        } while (iVar3 < uVar4);
    }
    uVar2 = 1 << (*(iVar9 * 4 + 0x18032d81c) - iVar1 & 0x1f);
    iVar6 = 0;
    if (0 < uVar7) {
        do {
            fcn.1801d73d0(arg2,in_stack_00000028,uVar7,uVar4);
            if (0 < iVar1) {
                iVar3 = 0;
                uVar5 = uVar4;
                uVar8 = uVar2;
                do {
                    if ((iVar1 == iVar3 + 2) || (iVar1 == iVar3 + 4)) {
                        uVar5 = uVar5 >> 2;
                        fcn.1801d6d50(in_stack_00000028,in_stack_00000028,uVar8,uVar5);
                        uVar8 = uVar8 << 2;
                        iVar3 = iVar3 + 2;
                    }
                    else {
                        uVar5 = uVar5 >> 3;
                        fcn.1801d6f10(in_stack_00000028,in_stack_00000028,uVar8,uVar5);
                        uVar8 = uVar8 << 3;
                        iVar3 = iVar3 + 3;
                    }
                } while (iVar3 < iVar1);
            }
            fcn.1801d74b0(arg2,in_stack_00000028,uVar7,uVar4);
            arg2 = arg2 + uVar2 * 0x10;
            iVar6 = iVar6 + uVar2;
        } while (iVar6 < uVar7);
    }
    return;
}

