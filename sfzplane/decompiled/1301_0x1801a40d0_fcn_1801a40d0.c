
void fcn.1801a40d0(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    float8 *pfVar1;
    float8 *pfVar2;
    int64_t iVar3;
    float8 fVar4;
    float8 fVar5;
    float8 fVar6;
    float8 fVar7;
    float8 fVar8;
    float8 fVar9;
    float8 fVar10;
    float8 fVar11;
    float8 fVar12;
    float8 fVar13;
    float8 *in_stack_00000028;
    
    pfVar1 = arg1 + arg3 * 8;
    pfVar2 = arg2 + arg3 * 8;
    fVar4 = pfVar1[1] * *0x18032d5e8;
    *pfVar2 = *pfVar1 * *0x18032d5e0;
    pfVar2[1] = fVar4;
    iVar3 = arg1 + arg3 * 0x10;
    pfVar2 = arg2 + arg3 * 0x10;
    while( true ) {
        fVar4 = *(arg1 + 0x10) - *(iVar3 + -0x10);
        fVar5 = *(arg1 + 0x20) - *(iVar3 + -0x20);
        fVar8 = *(arg1 + 0x10) + *(iVar3 + -0x10);
        fVar9 = *(arg1 + 0x20) + *(iVar3 + -0x20);
        fVar10 = *(arg1 + 0x18) + *(iVar3 + -8);
        fVar11 = *(arg1 + 0x28) + *(iVar3 + -0x18);
        fVar6 = *(arg1 + 0x18) - *(iVar3 + -8);
        fVar7 = *(arg1 + 0x28) - *(iVar3 + -0x18);
        fVar12 = in_stack_00000028[2] * fVar10 + *in_stack_00000028 * fVar4;
        fVar13 = in_stack_00000028[3] * fVar11 + in_stack_00000028[1] * fVar5;
        fVar4 = fVar4 * in_stack_00000028[2] - fVar10 * *in_stack_00000028;
        fVar5 = fVar5 * in_stack_00000028[3] - fVar11 * in_stack_00000028[1];
        *(arg2 + 0x10) = fVar8 + fVar4;
        *(arg2 + 0x18) = fVar6 + fVar12;
        pfVar2[-2] = fVar8 - fVar4;
        pfVar2[-1] = fVar12 - fVar6;
        in_stack_00000028 = in_stack_00000028 + 4;
        arg1 = arg1 + 0x20;
        iVar3 = iVar3 + -0x20;
        if (arg1 == pfVar1) break;
        *(arg2 + 0x20) = fVar9 + fVar5;
        *(arg2 + 0x28) = fVar7 + fVar13;
        pfVar2[-4] = fVar9 - fVar5;
        pfVar2[-3] = fVar13 - fVar7;
        arg2 = arg2 + 0x20;
        pfVar2 = pfVar2 + -4;
    }
    return;
}

