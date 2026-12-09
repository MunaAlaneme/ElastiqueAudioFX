
void fcn.180107034(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int iVar1;
    uint32_t uVar2;
    int iVar3;
    int64_t noname_0;
    uint32_t uVar4;
    uint32_t uVar5;
    uint32_t uVar6;
    uint32_t uVar7;
    int iVar8;
    int64_t iVar9;
    int64_t in_stack_00000028;
    
    iVar8 = arg3;
    iVar1 = *(iVar8 * 4 + 0x18032bdfc);
    uVar2 = iVar8 - iVar1;
    uVar6 = 1 << (uVar2 & 0x1f);
    uVar4 = 1 << (iVar1 & 0x1f);
    iVar3 = 0;
    if (uVar2 < 0x12) {
        if (0 < uVar4) {
            iVar9 = arg2;
            do {
                noname_0 = iVar9;
                fcn.1800efb76(iVar9,uVar6,*(arg1 + 0x30),in_stack_00000028);
                if (*(arg1 + 8) != 0) {
                    fcn.1801072d8(noname_0,iVar9,uVar6 * 2);
                }
                iVar9 = iVar9 + uVar6 * 8;
                iVar3 = iVar3 + 1;
            } while (iVar3 < uVar4);
        }
    }
    else if (0 < uVar4) {
        iVar9 = arg2;
        do {
            fcn.180107034(arg1,iVar9,uVar2,arg4 + 1);
            iVar9 = iVar9 + uVar6 * 8;
            iVar3 = iVar3 + 1;
        } while (iVar3 < uVar4);
    }
    uVar2 = 1 << (*(iVar8 * 4 + 0x18032be5c) - iVar1 & 0x1f);
    iVar9 = 0;
    if (0 < uVar6) {
        do {
            fcn.180130d40(arg2,in_stack_00000028,uVar6,uVar4);
            if (0 < iVar1) {
                iVar3 = 0;
                uVar5 = uVar4;
                uVar7 = uVar2;
                do {
                    if ((iVar1 == iVar3 + 2) || (iVar1 == iVar3 + 4)) {
                        uVar5 = uVar5 >> 2;
                        fcn.180130150(in_stack_00000028,in_stack_00000028,uVar7,uVar5);
                        uVar7 = uVar7 << 2;
                        iVar3 = iVar3 + 2;
                    }
                    else {
                        uVar5 = uVar5 >> 3;
                        fcn.1801302d0(in_stack_00000028,in_stack_00000028,uVar7,uVar5);
                        uVar7 = uVar7 << 3;
                        iVar3 = iVar3 + 3;
                    }
                } while (iVar3 < iVar1);
            }
            fcn.180130e10(arg2,in_stack_00000028,uVar6,uVar4);
            arg2 = arg2 + uVar2 * 8;
            iVar9 = iVar9 + uVar2;
        } while (iVar9 < uVar6);
    }
    return;
}

