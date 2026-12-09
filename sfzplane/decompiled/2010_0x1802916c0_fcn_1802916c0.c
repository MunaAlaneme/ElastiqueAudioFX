
ulong fcn.1802916c0(uint64_t arg1)

{
    ulong *puVar1;
    
    puVar1 = *arg1;
    if (puVar1 == NULL) {
        return 0x4c4b43;
    }
    if (puVar1[1] != 0) {
        fcn.180293c40(puVar1 + 1);
        *(*arg1 + 8) = 0;
        puVar1 = *arg1;
    }
    if (puVar1[2] != 0) {
        fcn.180291a80(puVar1 + 2);
        *(*arg1 + 0x10) = 0;
        puVar1 = *arg1;
    }
    if (puVar1[3] != 0) {
        fcn.180291a80(puVar1 + 3);
        *(*arg1 + 0x18) = 0;
        puVar1 = *arg1;
    }
    if (puVar1 != NULL) {
        (***puVar1)(puVar1,1);
    }
    *arg1 = 0;
    return 0;
}

