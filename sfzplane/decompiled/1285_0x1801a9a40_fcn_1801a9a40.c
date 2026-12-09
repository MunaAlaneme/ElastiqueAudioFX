
void fcn.1801a9a40(int64_t arg1,int64_t arg2,uint64_t arg3,int64_t arg4)

{
    float8 fVar1;
    double dVar2;
    int64_t iVar3;
    int64_t iVar4;
    int64_t iVar5;
    float8 fVar6;
    float8 fVar7;
    float8 fVar8;
    float8 fVar9;
    float8 fVar10;
    float8 fVar11;
    int64_t in_stack_00000028;
    
    iVar4 = arg3;
    if (iVar4 != 1) {
        iVar3 = 2;
        iVar5 = arg3 * 2 + -2;
        if (arg4 < 1) {
            if (2 < iVar4) {
                do {
                    fVar8 = *(arg1 + iVar3 * 8);
                    fVar11 = *(arg1 + iVar5 * 8);
                    fVar9 = *(arg1 + 8 + iVar3 * 8);
                    fVar1 = *(arg1 + 8 + iVar5 * 8);
                    fVar10 = fVar8 - fVar11;
                    fVar7 = fVar9 + fVar1;
                    fVar8 = fVar8 + fVar11;
                    fVar11 = *(in_stack_00000028 + iVar3 * 8);
                    fVar9 = fVar9 - fVar1;
                    fVar1 = *(in_stack_00000028 + 8 + iVar3 * 8);
                    fVar6 = fVar1 * fVar10 - fVar11 * fVar7;
                    fVar11 = fVar10 * fVar11 + fVar7 * fVar1;
                    *(arg2 + iVar3 * 8) = fVar8 + fVar6;
                    *(arg2 + 8 + iVar3 * 8) = fVar9 + fVar11;
                    *(arg2 + iVar5 * 8) = fVar8 - fVar6;
                    *(arg2 + 8 + iVar5 * 8) = fVar11 - fVar9;
                    iVar3 = iVar3 + 2;
                    iVar5 = iVar5 + -2;
                } while (iVar3 < iVar4);
            }
            dVar2 = global.0x1802ec0b8;
            *(arg2 + iVar4 * 8) = global.0x1802ec0b0 * *(arg1 + iVar4 * 8);
            *(arg2 + 8 + iVar4 * 8) = dVar2 * *(arg1 + 8 + iVar4 * 8);
        }
        else {
            if (2 < iVar4) {
                do {
                    fVar8 = *(arg1 + iVar3 * 8);
                    fVar11 = *(arg1 + iVar5 * 8);
                    fVar9 = *(arg1 + 8 + iVar3 * 8);
                    fVar1 = *(arg1 + 8 + iVar5 * 8);
                    fVar10 = fVar8 - fVar11;
                    fVar7 = fVar9 + fVar1;
                    fVar8 = fVar8 + fVar11;
                    fVar11 = *(in_stack_00000028 + iVar3 * 8);
                    fVar9 = fVar9 - fVar1;
                    fVar1 = *(in_stack_00000028 + 8 + iVar3 * 8);
                    fVar6 = fVar1 * fVar10 + fVar11 * fVar7;
                    fVar11 = fVar10 * fVar11 - fVar7 * fVar1;
                    *(arg2 + iVar3 * 8) = fVar8 - fVar6;
                    *(arg2 + 8 + iVar3 * 8) = fVar9 + fVar11;
                    *(arg2 + iVar5 * 8) = fVar8 + fVar6;
                    *(arg2 + 8 + iVar5 * 8) = fVar11 - fVar9;
                    iVar3 = iVar3 + 2;
                    iVar5 = iVar5 + -2;
                } while (iVar3 < iVar4);
            }
            dVar2 = global.0x1802ec0b0;
            *(arg2 + iVar4 * 8) = *(arg1 + iVar4 * 8) * global.0x1802ec0b0;
            *(arg2 + 8 + iVar4 * 8) = *(arg1 + 8 + iVar4 * 8) * dVar2;
        }
    }
    return;
}

