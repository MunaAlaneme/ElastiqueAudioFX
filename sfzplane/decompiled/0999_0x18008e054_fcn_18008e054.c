
int64_t fcn.18008e054(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int64_t iVar1;
    int64_t iVar2;
    int64_t iVar3;
    int iVar4;
    int64_t iVar5;
    int64_t iVar6;
    int64_t iVar7;
    int iVar8;
    int64_t iVar9;
    int64_t in_stack_00000028;
    
    iVar8 = arg2;
    if (iVar8 < 0x14) {
        fcn.18008bd88(arg2 & 0xffffffff,*(arg1 + 0x28));
    }
    else {
        fcn.1800cc450(arg2 & 0xffffffff,6,*(arg1 + 0x28));
    }
    if (*(iVar8 * 4 + 0x18032b49c) == 0) {
        *(arg1 + 0x30) = in_stack_00000028;
        iVar1 = fcn.18008bdfc(0x10,arg3,arg4 & 0xffffffffU,in_stack_00000028);
        *(arg1 + 0x38) = iVar1;
        iVar4 = 1 << (arg2 & 0x1f);
        iVar4 = ((iVar4 >> 1) >> 0x1e) + iVar4 >> 2;
        iVar6 = iVar4;
        iVar2 = (-(iVar1 + iVar6 * 8 & 0x1fU) & 0x1f) + iVar1 + iVar6 * 8;
        iVar7 = 0;
        iVar3 = 0;
        iVar9 = 1 << (arg4 - arg2 & 0x1f);
        iVar5 = iVar4 * iVar9;
        if (0 < iVar4) {
            do {
                *(iVar1 + iVar7 * 8) = *(arg3 + iVar5 * 4);
                iVar5 = iVar5 - iVar9;
                *(iVar1 + 4 + iVar7 * 8) = 0.0 - *(arg3 + iVar3 * 4);
                iVar3 = iVar3 + iVar9;
                iVar7 = iVar7 + 1;
            } while (iVar7 < iVar6);
        }
        *(arg1 + 0x18) = 0x80000;
    }
    else {
        iVar2 = fcn.18008e1bc(arg1,arg2 & 0xffffffff,arg3,arg4 & 0xffffffffU);
    }
    if ((0x13 < iVar8) && (*(arg1 + 0x18) < 0x10000)) {
        *(arg1 + 0x18) = 0x10000;
    }
    return iVar2;
}

