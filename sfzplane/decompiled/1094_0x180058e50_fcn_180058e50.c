
void fcn.180058e50(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int iVar1;
    int iVar2;
    int64_t iVar3;
    uint32_t uVar4;
    uint32_t uVar5;
    uint32_t uVar6;
    int iVar7;
    uint32_t uVar8;
    uint32_t uVar9;
    int64_t iVar10;
    int64_t in_stack_00000028;
    
    iVar7 = arg3;
    iVar1 = *(iVar7 * 4 + 0x18032aedc);
    uVar4 = iVar7 - iVar1;
    uVar6 = 1 << (uVar4 & 0x1f);
    uVar5 = 1 << (iVar1 & 0x1f);
    iVar2 = 0;
    if (uVar4 < 0x12) {
        if (0 < uVar5) {
            iVar10 = arg2;
            do {
                iVar3 = iVar10;
                fcn.180056740(iVar10,uVar6,*(arg1 + 0x30),in_stack_00000028);
                if (*(arg1 + 0xc) != 0) {
                    fcn.1800011a0(iVar3,iVar10,uVar6 * 2);
                }
                iVar10 = iVar10 + uVar6 * 8;
                iVar2 = iVar2 + 1;
            } while (iVar2 < uVar5);
        }
    }
    else if (0 < uVar5) {
        iVar10 = arg2;
        do {
            fcn.180058e50(arg1,iVar10,uVar4,arg4 + 1);
            iVar10 = iVar10 + uVar6 * 8;
            iVar2 = iVar2 + 1;
        } while (iVar2 < uVar5);
    }
    uVar4 = 1 << (*(iVar7 * 4 + 0x18032af3c) - iVar1 & 0x1f);
    iVar10 = 0;
    if (0 < uVar6) {
        do {
            iVar3 = arg2 + iVar10 * 8;
            fcn.1800cad70(iVar3,in_stack_00000028,uVar6,uVar5);
            if (0 < iVar1) {
                iVar2 = 0;
                uVar9 = uVar5;
                uVar8 = uVar4;
                do {
                    if ((iVar1 == iVar2 + 2) || (iVar1 == iVar2 + 4)) {
                        uVar9 = uVar9 >> 2;
                        fcn.1800ca7d0(in_stack_00000028,in_stack_00000028,uVar8,uVar9);
                        uVar8 = uVar8 << 2;
                        iVar2 = iVar2 + 2;
                    }
                    else {
                        uVar9 = uVar9 >> 3;
                        fcn.1800ca950(in_stack_00000028,in_stack_00000028,uVar8,uVar9);
                        uVar8 = uVar8 << 3;
                        iVar2 = iVar2 + 3;
                    }
                } while (iVar2 < iVar1);
            }
            fcn.1800cae40(iVar3,in_stack_00000028,uVar6,uVar5);
            iVar10 = iVar10 + uVar4;
        } while (iVar10 < uVar6);
    }
    return;
}

