
void fcn.18005e384(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    uint32_t uVar1;
    uint32_t uVar2;
    int iVar3;
    int iVar4;
    uint32_t *in_stack_00000028;
    
    iVar4 = arg1;
    uVar1 = iVar4 - *(iVar4 * 4 + 0x18032b03c);
    if (uVar1 < 0x12) {
        iVar3 = 1 << (uVar1 & 0x1f);
        *arg3 = iVar3 * 8 + 0x27U & 0xffffffe0;
        *arg4 = 0;
        *in_stack_00000028 = iVar3 * 8 + 0x1fU & 0xffffffe0;
    }
    else {
        fcn.18005e384(uVar1,arg2 + 1,arg3,arg4);
    }
    *arg3 = *arg3 + (1 << (arg1 & 0x1f)) * 8;
    uVar2 = (1 << (*(iVar4 * 4 + 0x18032b09c) & 0x1f)) * 8;
    uVar1 = *in_stack_00000028;
    if (*in_stack_00000028 <= uVar2) {
        uVar1 = uVar2;
    }
    *in_stack_00000028 = uVar1;
    return;
}

