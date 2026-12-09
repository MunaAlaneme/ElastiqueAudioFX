
void fcn.1801f8450(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int64_t *piVar1;
    int iVar2;
    int64_t *piVar3;
    int iVar4;
    uint64_t arg2_00;
    ulong in_stack_00000028;
    uint *in_stack_00000030;
    uchar auStack_108 [32];
    ulong uStack_e8;
    uint *puStack_e0;
    int iStack_d8;
    uint uStack_d4;
    uint auStack_d0 [2];
    ulong uStack_c8;
    int64_t iStack_c0;
    uchar auStack_b8 [96];
    uint64_t uStack_58;
    
    uStack_58 = global.hTemplateFile.0x180327f38 ^ auStack_108;
    iVar4 = arg2;
    uStack_c8 = in_stack_00000028;
    if (arg4 == 0) {
        arg2_00 = 0;
    }
    else {
        arg2_00 = *arg4;
    }
    uStack_d4 = arg2_00;
    if (in_stack_00000030 == NULL) {
        auStack_d0[0] = 0;
    }
    else {
        auStack_d0[0] = *in_stack_00000030;
    }
    iStack_d8 = 0;
    iStack_c0 = arg3;
    fcn.180282680(arg1 + 8,arg2_00,&iStack_d8);
    iVar2 = fcn.1801f0180(arg1,auStack_b8);
    if ((((iVar2 != 0) || (*(arg1 + 0x180) == 0)) || (iStack_d8 != 0)) || (iVar4 == 0)) {
        piVar1 = *(arg1 + 0x188);
        piVar3 = piVar1;
        if (iVar4 == 0) {
            (**(*piVar1 + 0x10))();
            piVar3 = *(arg1 + 0x188);
        }
        iVar2 = (***piVar3)(piVar3,auStack_b8,iVar4 == 0);
        if (iVar2 != 0) {
            (**(**(arg1 + 0x188) + 8))(*(arg1 + 0x188),0);
        }
        *(arg1 + 0x180) = piVar1 != NULL;
        if (piVar1 == NULL) goto code_r0x0001801f85c0;
    }
    puStack_e0 = auStack_d0;
    uStack_e8 = uStack_c8;
    (**(**(arg1 + 0x188) + 0x18))(*(arg1 + 0x188),iVar4 == 2,iStack_c0,&uStack_d4);
    if (arg4 != 0) {
        *arg4 = uStack_d4;
    }
    if (in_stack_00000030 != NULL) {
        *in_stack_00000030 = auStack_d0[0];
    }
code_r0x0001801f85c0:
    fcn.1802a2a80(uStack_58 ^ auStack_108);
    return;
}

