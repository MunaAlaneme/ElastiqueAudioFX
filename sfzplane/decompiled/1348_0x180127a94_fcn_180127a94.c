
int64_t fcn.180127a94(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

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
    if (iVar8 < 0x12) {
        fcn.18005ea64(arg2 & 0xffffffff,*(arg1 + 0x28));
    }
    else {
        fcn.1800cb260(arg2 & 0xffffffff,5,*(arg1 + 0x28));
    }
    if (*(iVar8 * 4 + 0x18032cebc) == 0) {
        *(arg1 + 0x30) = in_stack_00000028;
        iVar2 = fcn.1801265b8(0x10,arg3,arg4 & 0xffffffffU,in_stack_00000028);
        *(arg1 + 0x38) = iVar2;
        iVar4 = 1 << (arg2 & 0x1f);
        iVar4 = ((iVar4 >> 1) >> 0x1e) + iVar4 >> 2;
        iVar6 = iVar4 * 0x10;
        iVar6 = (-(iVar2 + iVar6 & 0x1fU) & 0x1f) + iVar2 + iVar6;
        iVar9 = 1 << (arg4 - arg2 & 0x1f);
        iVar5 = iVar4 * iVar9;
        iVar7 = 0;
        iVar3 = 0;
        if (0 < iVar4) {
            do {
                iVar1 = iVar5 * 8;
                iVar5 = iVar5 - iVar9;
                *(iVar7 * 0x10 + iVar2) = *(arg3 + iVar1);
                *(iVar7 * 0x10 + 8 + iVar2) = 0.0 - *(arg3 + iVar3 * 8);
                iVar3 = iVar3 + iVar9;
                iVar7 = iVar7 + 1;
            } while (iVar7 < iVar4);
        }
        *(arg1 + 0x1c) = 0x100000;
    }
    else {
        iVar6 = fcn.180127c14(arg1,arg2 & 0xffffffff,arg3,arg4 & 0xffffffffU);
    }
    if ((0x11 < iVar8) && (*(arg1 + 0x1c) < 0x8000)) {
        *(arg1 + 0x1c) = 0x8000;
    }
    return iVar6;
}

