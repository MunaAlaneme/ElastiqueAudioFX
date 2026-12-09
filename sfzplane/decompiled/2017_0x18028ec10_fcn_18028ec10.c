
ulong fcn.18028ec10(int64_t arg1)

{
    ulong *puVar1;
    
    if (*arg1 == 0) {
        return 0x4c4b43;
    }
    fcn.1802916c0(*arg1 + 8);
    fcn.18028fc40(*arg1 + 0x10);
    puVar1 = *arg1;
    if (puVar1 != NULL) {
        (***puVar1)(puVar1,1);
    }
    *arg1 = 0;
    return 0;
}

