
void fcn.1801fdde0(int64_t arg1,uint64_t arg2)

{
    uint64_t *puVar1;
    uint64_t *puVar2;
    
    puVar1 = *(arg2 + 0x10);
    *(arg2 + 0x10) = *puVar1;
    if (*(*puVar1 + 0x19) == '\0') {
        *(*puVar1 + 8) = arg2;
    }
    puVar1[1] = *(arg2 + 8);
    if (arg2 == *(*arg1 + 8)) {
        *(*arg1 + 8) = puVar1;
        *puVar1 = arg2;
        *(arg2 + 8) = puVar1;
        return;
    }
    puVar2 = *(arg2 + 8);
    if (arg2 == *puVar2) {
        *puVar2 = puVar1;
        *puVar1 = arg2;
        *(arg2 + 8) = puVar1;
        return;
    }
    puVar2[2] = puVar1;
    *puVar1 = arg2;
    *(arg2 + 8) = puVar1;
    return;
}

