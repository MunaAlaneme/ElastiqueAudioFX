
int64_t fcn.18012d9f0(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    ulong *puVar1;
    ulong *puVar2;
    int64_t iVar3;
    int64_t iVar4;
    int iVar5;
    int64_t iVar6;
    int64_t iVar7;
    int64_t iVar8;
    int iVar9;
    int64_t in_stack_00000028;
    
    iVar9 = arg2;
    if (iVar9 < 0x12) {
        fcn.18003f4e0(arg2 & 0xffffffff,*(arg1 + 0x28));
    }
    else {
        fcn.1800ca010(arg2 & 0xffffffff,5,*(arg1 + 0x28));
    }
    if (*(iVar9 * 4 + 0x18032d03c) == 0) {
        *(arg1 + 0x30) = in_stack_00000028;
        puVar1 = fcn.18012a630(0x10,arg3,arg4 & 0xffffffffU,in_stack_00000028);
        *(arg1 + 0x38) = puVar1;
        iVar5 = 1 << (arg2 & 0x1f);
        iVar5 = ((iVar5 >> 1) >> 0x1e) + iVar5 >> 2;
        iVar3 = iVar5;
        iVar7 = 0;
        iVar6 = 0;
        iVar8 = 1 << (arg4 - arg2 & 0x1f);
        iVar4 = 0;
        if (0 < iVar5) {
            puVar2 = puVar1;
            do {
                *puVar2 = *(iVar4 + arg3 + iVar8 * iVar3 * 8);
                iVar4 = iVar4 + iVar8 * -8;
                iVar7 = iVar7 + 1;
                puVar2[1] = 0.0 - *(arg3 + iVar6 * 8);
                iVar6 = iVar6 + iVar8;
                puVar2 = puVar2 + 2;
            } while (iVar7 < iVar3);
        }
        *(arg1 + 0x1c) = 0x100000;
        iVar3 = puVar1 + iVar3 * 0x10 + (-(puVar1 + iVar3 * 2 & 0x1f) & 0x1f);
    }
    else {
        iVar3 = fcn.18012db70(arg1,arg2 & 0xffffffff,arg3,arg4 & 0xffffffffU);
    }
    if ((0x11 < iVar9) && (*(arg1 + 0x1c) < 0x8000)) {
        *(arg1 + 0x1c) = 0x8000;
    }
    return iVar3;
}

