
ulong fcn.1802868b0(int64_t arg1)

{
    ulong *puVar1;
    
    puVar1 = *arg1;
    if (puVar1 == NULL) {
        return 0x4c4b43;
    }
    (***puVar1)(puVar1,1);
    *arg1 = 0;
    return 0;
}

