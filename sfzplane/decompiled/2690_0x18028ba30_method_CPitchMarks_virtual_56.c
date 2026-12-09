
ulong method.CPitchMarks.virtual_56(int64_t arg1,int64_t arg2)

{
    ulong uVar1;
    int iVar2;
    uint in_XMM2_Da;
    uint in_XMM3_Da;
    uint in_stack_00000028;
    uint in_stack_00000030;
    uint in_stack_00000038;
    
    iVar2 = *(arg1 + 0xc);
    if (*(arg1 + 8) <= iVar2) {
        uVar1 = fcn.1802961e0(*(arg1 + 0x10),(iVar2 + 1) * 0x18,8);
        iVar2 = *(arg1 + 0xc);
        *(arg1 + 0x10) = uVar1;
        *(arg1 + 8) = iVar2 + 1;
    }
    *(*(arg1 + 0x10) + iVar2 * 0x18) = arg2;
    *(*(arg1 + 0x10) + 4 + *(arg1 + 0xc) * 0x18) = in_XMM3_Da;
    *(*(arg1 + 0x10) + 8 + *(arg1 + 0xc) * 0x18) = in_stack_00000028;
    *(*(arg1 + 0x10) + 0xc + *(arg1 + 0xc) * 0x18) = in_XMM2_Da;
    *(*(arg1 + 0x10) + 0x10 + *(arg1 + 0xc) * 0x18) = in_stack_00000030;
    *(*(arg1 + 0x10) + 0x14 + *(arg1 + 0xc) * 0x18) = in_stack_00000038;
    *(arg1 + 0xc) = *(arg1 + 0xc) + 1;
    return 0;
}

