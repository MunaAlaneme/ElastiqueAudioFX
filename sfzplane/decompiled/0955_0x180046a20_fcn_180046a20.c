
int64_t fcn.180046a20(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int64_t iVar1;
    int64_t iVar2;
    int64_t iVar3;
    int iVar4;
    int64_t iVar5;
    int64_t iVar6;
    int64_t iVar7;
    int iVar8;
    int64_t in_stack_00000028;
    
    iVar8 = arg2;
    if (iVar8 < 0x13) {
        fcn.18003f4e0(arg2 & 0xffffffff,*(arg1 + 0x28));
    }
    else {
        fcn.1800ca010(arg2 & 0xffffffff,6,*(arg1 + 0x28));
    }
    if (*(iVar8 * 4 + 0x18032ab5c) == 0) {
        *(arg1 + 0x30) = in_stack_00000028;
        iVar1 = fcn.18003f560(0x11,arg3,arg4 & 0xffffffffU,in_stack_00000028);
        *(arg1 + 0x38) = iVar1;
        iVar4 = 1 << (arg2 & 0x1f);
        iVar4 = ((iVar4 >> 1) >> 0x1e) + iVar4 >> 2;
        iVar3 = iVar4;
        iVar5 = 0;
        iVar2 = 0;
        iVar6 = 1 << (arg4 - arg2 & 0x1f);
        iVar7 = 0;
        if (0 < iVar4) {
            do {
                *(iVar1 + iVar5 * 8) = *(iVar7 + arg3 + iVar6 * iVar3 * 4);
                iVar7 = iVar7 + iVar6 * -4;
                *(iVar1 + 4 + iVar5 * 8) = 0.0 - *(arg3 + iVar2 * 4);
                iVar2 = iVar2 + iVar6;
                iVar5 = iVar5 + 1;
            } while (iVar5 < iVar3);
        }
        *(arg1 + 0x18) = 0x100000;
        iVar1 = iVar1 + (-(iVar1 + iVar3 * 8 & 0x1fU) & 0x1f) + iVar3 * 8;
    }
    else {
        iVar1 = fcn.180046b90(arg1,arg2 & 0xffffffff,arg3,arg4 & 0xffffffffU);
    }
    if ((0x12 < iVar8) && (*(arg1 + 0x18) < 0x10000)) {
        *(arg1 + 0x18) = 0x10000;
    }
    return iVar1;
}

