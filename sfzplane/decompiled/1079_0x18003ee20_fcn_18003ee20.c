
void fcn.18003ee20(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int iVar1;
    uint32_t uVar2;
    uint32_t uVar3;
    int iVar4;
    uint32_t *in_stack_00000028;
    
    iVar4 = arg1;
    uVar2 = iVar4 - *(iVar4 * 4 + 0x18032a67c);
    if (uVar2 < 0x12) {
        iVar1 = 1 << (uVar2 & 0x1f);
        *arg3 = iVar1 * 8 + 0x27U & 0xffffffe0;
        *arg4 = 0;
        *in_stack_00000028 = iVar1 * 8 + 0x1fU & 0xffffffe0;
    }
    else {
        fcn.18003ee20(uVar2,arg2 + 1,arg3,arg4);
    }
    uVar3 = (1 << (*(iVar4 * 4 + 0x18032a6dc) & 0x1f)) * 8;
    *arg3 = *arg3 + (1 << (arg1 & 0x1f)) * 8;
    uVar2 = *in_stack_00000028;
    if (*in_stack_00000028 <= uVar3) {
        uVar2 = uVar3;
    }
    *in_stack_00000028 = uVar2;
    return;
}

