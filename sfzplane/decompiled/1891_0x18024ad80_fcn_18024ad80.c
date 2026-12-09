
void fcn.18024ad80(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    uint uVar1;
    uint64_t uVar2;
    int iVar3;
    uint *puVar4;
    uint *puVar5;
    uint64_t uVar6;
    int in_stack_00000028;
    uint32_t in_stack_00000030;
    
    iVar3 = arg2;
    puVar5 = arg3 + in_stack_00000028 * 4;
    if (0 < in_stack_00000030) {
        uVar6 = in_stack_00000030;
        do {
            if (0 < iVar3) {
                uVar1 = *puVar5;
                puVar4 = arg1;
                for (uVar2 = iVar3 & 0x3fffffffffffffff; uVar2 != 0; uVar2 = uVar2 - 1) {
                    *puVar4 = uVar1;
                    puVar4 = puVar4 + 1;
                }
                arg1 = arg1 + iVar3 * 4;
            }
            puVar5 = puVar5 + arg4;
            uVar6 = uVar6 - 1;
        } while (uVar6 != 0);
    }
    return;
}

