
int64_t fcn.180115e00(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int64_t iVar1;
    int64_t iVar2;
    int iVar3;
    int64_t iVar4;
    int64_t iVar5;
    int64_t iVar6;
    int64_t iVar7;
    int64_t in_stack_00000028;
    
    fcn.180115b10(arg2 & 0xffffffff,*(arg1 + 0x28));
    if (*(arg2 * 4 + 0x18032c03c) != 0) {
        iVar1 = fcn.180115f38(arg1,arg2 & 0xffffffff,arg3,arg4 & 0xffffffffU);
        return iVar1;
    }
    *(arg1 + 0x30) = in_stack_00000028;
    iVar1 = fcn.180115bdc(10,arg3,arg4 & 0xffffffffU,in_stack_00000028);
    *(arg1 + 0x38) = iVar1;
    iVar3 = 1 << (arg2 & 0x1f);
    iVar3 = ((iVar3 >> 1) >> 0x1e) + iVar3 >> 2;
    iVar5 = iVar3;
    iVar6 = 0;
    iVar2 = 0;
    iVar7 = 1 << (arg4 - arg2 & 0x1f);
    iVar4 = iVar3 * iVar7;
    if (0 < iVar3) {
        do {
            *(iVar1 + iVar6 * 8) = *(arg3 + iVar4 * 4);
            iVar4 = iVar4 - iVar7;
            *(iVar1 + 4 + iVar6 * 8) = 0.0 - *(arg3 + iVar2 * 4);
            iVar2 = iVar2 + iVar7;
            iVar6 = iVar6 + 1;
        } while (iVar6 < iVar5);
    }
    *(arg1 + 0x18) = 0;
    return (-(iVar1 + iVar5 * 8 & 0x1fU) & 0x1f) + iVar1 + iVar5 * 8;
}

