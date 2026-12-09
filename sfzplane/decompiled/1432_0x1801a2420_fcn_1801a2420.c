
void fcn.1801a2420(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int iVar1;
    uint32_t uVar2;
    int iVar3;
    uint32_t uVar4;
    int64_t iVar5;
    int iVar6;
    uint32_t uVar7;
    uint32_t uVar8;
    uint32_t uVar9;
    int64_t iVar10;
    int64_t in_stack_00000028;
    
    iVar6 = arg3;
    iVar1 = *(iVar6 * 4 + 0x18032d47c);
    uVar4 = iVar6 - iVar1;
    uVar2 = 1 << (uVar4 & 0x1f);
    uVar7 = 1 << (iVar1 & 0x1f);
    iVar3 = 0;
    if (uVar4 < 0x11) {
        if (0 < uVar7) {
            iVar5 = arg2;
            do {
                iVar10 = iVar5;
                fcn.1801d8df0(iVar5,uVar2,*(arg1 + 0x30),in_stack_00000028);
                if (*(arg1 + 8) != 0) {
                    fcn.1801a3f40(iVar10,iVar5,uVar2 * 2);
                }
                iVar5 = iVar5 + uVar2 * 0x10;
                iVar3 = iVar3 + 1;
            } while (iVar3 < uVar7);
        }
    }
    else if (0 < uVar7) {
        iVar5 = arg2;
        do {
            fcn.1801a2420(arg1,iVar5,uVar4,arg4 + 1);
            iVar5 = iVar5 + uVar2 * 0x10;
            iVar3 = iVar3 + 1;
        } while (iVar3 < uVar7);
    }
    uVar4 = 1 << (*(iVar6 * 4 + 0x18032d4dc) - iVar1 & 0x1f);
    iVar10 = 0;
    iVar5 = 0;
    if (0 < uVar2) {
        do {
            fcn.1801d8900(arg2 + iVar5,in_stack_00000028,uVar2,uVar7);
            if (0 < iVar1) {
                iVar3 = 0;
                uVar9 = uVar7;
                uVar8 = uVar4;
                do {
                    if ((iVar1 == iVar3 + 2) || (iVar1 == iVar3 + 4)) {
                        uVar9 = uVar9 >> 2;
                        fcn.1801d7b10(in_stack_00000028,in_stack_00000028,uVar8,uVar9);
                        uVar8 = uVar8 << 2;
                        iVar3 = iVar3 + 2;
                    }
                    else {
                        uVar9 = uVar9 >> 3;
                        fcn.1801d7cd0(in_stack_00000028,in_stack_00000028,uVar8,uVar9);
                        uVar8 = uVar8 << 3;
                        iVar3 = iVar3 + 3;
                    }
                } while (iVar3 < iVar1);
            }
            fcn.1801d89e0(arg2 + iVar5,in_stack_00000028,uVar2,uVar7);
            iVar5 = iVar5 + uVar4 * 0x10;
            iVar10 = iVar10 + uVar4;
        } while (iVar10 < uVar2);
    }
    return;
}

