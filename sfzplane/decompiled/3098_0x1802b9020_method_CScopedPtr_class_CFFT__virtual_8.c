
uint64_t method.CScopedPtr_class_CFFT_.virtual_8(uint64_t arg1,int64_t arg2)

{
    ulong *puVar1;
    
    puVar1 = *(arg1 + 8);
    if (puVar1 != arg2) {
        if (puVar1 != NULL) {
            (***puVar1)(puVar1,1);
        }
        *(arg1 + 8) = arg2;
    }
    return arg1;
}

