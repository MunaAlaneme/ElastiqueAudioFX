
void fcn.18011d024(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int iVar1;
    int iVar2;
    uint32_t uVar3;
    int *in_stack_00000028;
    
    iVar2 = *(arg1 * 4 + 0x18032c21c);
    uVar3 = arg1 - iVar2;
    iVar2 = 1 << (iVar2 & 0x1f);
    if (uVar3 < 0xb) {
        *arg3 = (1 << (uVar3 & 0x1f)) * 0x10 + 0x2fU & 0xffffffe0;
        *arg4 = 0;
        *in_stack_00000028 = 0;
    }
    else if (*(uVar3 * 4 + 0x18032c21c) == 0) {
        iVar1 = 1 << (uVar3 & 0x1f);
        *arg3 = ((((iVar1 >> 1) >> 0x1e) + iVar1 >> 2) * 0x10 + 0x1fU & 0xffffffe0) + 0x4020;
        *arg4 = 0;
        *in_stack_00000028 = 0;
    }
    else {
        fcn.18011d024(uVar3,arg2 + 1,arg3,arg4);
    }
    *arg3 = *arg3 + (1 << (arg1 & 0x1f)) * 0x10 + (iVar2 * 0x10 + 0x2fU & 0xffffffe0);
    *arg4 = *arg4 + ((((iVar2 >> 1) >> 0x1e) + iVar2 >> 2) * 4 + 0x23U & 0xffffffe0) + iVar2 * 0x40;
    iVar1 = *in_stack_00000028;
    if (*in_stack_00000028 <= iVar2 * 0x40) {
        iVar1 = iVar2 * 0x40;
    }
    *in_stack_00000028 = iVar1;
    return;
}

