
void fcn.1801fdec0(int64_t arg1,uint64_t arg2)

{
    int64_t iVar1;
    int64_t *piVar2;
    
    iVar1 = *arg2;
    *arg2 = *(iVar1 + 0x10);
    if (*(*(iVar1 + 0x10) + 0x19) == '\0') {
        *(*(iVar1 + 0x10) + 8) = arg2;
    }
    *(iVar1 + 8) = *(arg2 + 8);
    if (arg2 == *(*arg1 + 8)) {
        *(*arg1 + 8) = iVar1;
        *(iVar1 + 0x10) = arg2;
        *(arg2 + 8) = iVar1;
        return;
    }
    piVar2 = *(arg2 + 8);
    if (arg2 == piVar2[2]) {
        piVar2[2] = iVar1;
        *(iVar1 + 0x10) = arg2;
        *(arg2 + 8) = iVar1;
        return;
    }
    *piVar2 = iVar1;
    *(iVar1 + 0x10) = arg2;
    *(arg2 + 8) = iVar1;
    return;
}

