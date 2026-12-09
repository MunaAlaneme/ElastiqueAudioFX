
ulong * fcn.1802b19f0(int64_t arg1,int64_t arg2)

{
    ulong uVar1;
    ulong *puVar2;
    
    puVar2 = *(arg1 + 0x20);
    if (puVar2 != NULL) {
        uVar1 = puVar2[1];
        *(arg1 + 0x1c) = *(arg1 + 0x1c) + -1;
        *(arg1 + 0x20) = uVar1;
        if (puVar2 != NULL) goto code_r0x0001802b1a36;
    }
    puVar2 = fcn.1801f1ce0(0x18);
    if (puVar2 == NULL) {
        return NULL;
    }
code_r0x0001802b1a36:
    puVar2[2] = arg2;
    puVar2[1] = 0;
    *puVar2 = *(arg1 + 8);
    if (*(arg1 + 8) == 0) {
        *arg1 = puVar2;
    }
    else {
        *(*(arg1 + 8) + 8) = puVar2;
    }
    *(arg1 + 0x10) = *(arg1 + 0x10) + 1;
    *(arg1 + 8) = puVar2;
    return puVar2;
}

