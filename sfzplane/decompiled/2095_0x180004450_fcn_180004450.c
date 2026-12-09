
//WARNING: Variable defined which should be unmapped: var_1h

ulong fcn.180004450(int64_t arg1,uint64_t arg2,ulong noname_2,int64_t arg3)

{
    int iVar1;
    int iVar2;
    int iVar3;
    uint32_t uVar4;
    int *in_stack_00000028;
    uint32_t *in_stack_00000030;
    int32_t var_1h;
    
    iVar3 = arg1;
    if ((-1 < iVar3) && (iVar3 < 0x1f)) {
        if ((arg3 == 0) || ((in_stack_00000028 == NULL || (in_stack_00000030 == NULL)))) {
            return 0xfffffff8;
        }
        iVar2 = arg2;
        if ((((iVar2 != 8) && (iVar2 != 4)) && (iVar2 != 1)) && (iVar2 != 2)) {
            return 0xfffffff0;
        }
        iVar2 = 1 << (arg1 & 0x1f);
        if (iVar2 < 0x10000000) {
            if (iVar3 < 5) {
                *arg3 = 0xa8;
                *in_stack_00000028 = 0;
                *in_stack_00000030 = 0;
            }
            else {
                uVar4 = iVar3 - 1;
                if (uVar4 < 6) {
                    *arg3 = 0;
                    *in_stack_00000028 = 0;
                    *in_stack_00000030 = 0;
                    iVar1 = *arg3;
                }
                else {
                    if (uVar4 < 0x12) {
                        iVar1 = 1 << (uVar4 & 0x1f);
                        *arg3 = iVar1 * 8 + 0x27U & 0xffffffe0;
                        *in_stack_00000028 = 0;
                        *in_stack_00000030 = iVar1 * 8 + 0x1fU & 0xffffffe0;
                    }
                    else {
                        fcn.18003ed00(uVar4,arg3,in_stack_00000028,in_stack_00000030);
                        iVar1 = 1 << (uVar4 & 0x1f);
                    }
                    iVar1 = ((((iVar1 >> 1) >> 0x1e) + iVar1 >> 2) * 4 + 0x23U & 0xffffffe0) + *arg3;
                }
                iVar2 = ((iVar2 >> 1) >> 0x1e) + iVar2 >> 2;
                *arg3 = iVar1 + (iVar2 * 8 + 0x1fU & 0xffffffe0) * 2 + 0xc0;
                if (iVar3 < 0xb) {
                    iVar3 = 0;
                }
                else {
                    iVar3 = (iVar2 * 4 + 0x23U & 0xffffffe0) + 0x20 + *in_stack_00000028;
                }
                *in_stack_00000028 = iVar3;
                if (0 < *in_stack_00000030) {
                    *in_stack_00000030 = *in_stack_00000030 + 0x20;
                }
            }
            return 0;
        }
    }
    return 0xfffffff1;
}

