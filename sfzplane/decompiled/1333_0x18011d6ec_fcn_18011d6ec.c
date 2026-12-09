
int64_t fcn.18011d6ec(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int64_t iVar1;
    int64_t iVar2;
    int64_t iVar3;
    int iVar4;
    int64_t iVar5;
    int64_t iVar6;
    int64_t iVar7;
    int64_t iVar8;
    int64_t in_stack_00000028;
    
    fcn.180115b10(arg2 & 0xffffffff,*(arg1 + 0x28));
    if (*(arg2 * 4 + 0x18032ca9c) == 0) {
        *(arg1 + 0x30) = in_stack_00000028;
        iVar2 = fcn.18011d4c0(10,arg3,arg4 & 0xffffffffU,in_stack_00000028);
        *(arg1 + 0x38) = iVar2;
        iVar4 = 1 << (arg2 & 0x1f);
        iVar4 = ((iVar4 >> 1) >> 0x1e) + iVar4 >> 2;
        iVar6 = iVar4 * 0x10;
        iVar6 = (-(iVar2 + iVar6 & 0x1fU) & 0x1f) + iVar2 + iVar6;
        iVar8 = 1 << (arg4 - arg2 & 0x1f);
        iVar5 = iVar4 * iVar8;
        iVar7 = 0;
        iVar3 = 0;
        if (0 < iVar4) {
            do {
                iVar1 = iVar5 * 8;
                iVar5 = iVar5 - iVar8;
                *(iVar7 * 0x10 + iVar2) = *(arg3 + iVar1);
                *(iVar7 * 0x10 + 8 + iVar2) = 0.0 - *(arg3 + iVar3 * 8);
                iVar3 = iVar3 + iVar8;
                iVar7 = iVar7 + 1;
            } while (iVar7 < iVar4);
        }
        *(arg1 + 0x1c) = 0;
    }
    else {
        iVar6 = fcn.18011d830(arg1,arg2 & 0xffffffff,arg3,arg4 & 0xffffffffU);
    }
    return iVar6;
}

