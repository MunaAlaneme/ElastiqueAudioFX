
int64_t method.CzplfCcf_If.virtual_0(int64_t arg1,int64_t arg2)

{
    int64_t iVar1;
    int64_t iVar2;
    ulong in_R8;
    ulong in_R9;
    ulong uVar3;
    
    uVar3 = 0xfffffffffffffffe;
    *arg1 = vtable.CzplfCcf_If.0;
    (*global.0x18033d4d0)(arg1 + 0x20);
    iVar1 = arg1 + 0x10;
    iVar2 = 2;
    do {
        (*global.0x18033d3b0)(iVar1);
        iVar1 = iVar1 + 8;
        iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    if ((arg2 & 1U) != 0) {
        if ((arg2 & 4U) == 0) {
            fcn.180296180(arg1);
        }
        else {
            fcn.1801f2670(arg1,0x38,in_R8,in_R9,uVar3);
        }
    }
    return arg1;
}

