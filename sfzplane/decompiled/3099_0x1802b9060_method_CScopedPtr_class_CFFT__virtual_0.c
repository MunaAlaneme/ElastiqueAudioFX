
int64_t method.CScopedPtr_class_CFFT_.virtual_0(int64_t arg1,int64_t arg2)

{
    ulong *puVar1;
    
    *arg1 = vtable.CScopedPtr_class_CFFT_.0;
    puVar1 = *(arg1 + 8);
    if (puVar1 != NULL) {
        (***puVar1)(puVar1,1);
    }
    *arg1 = vtable.CScopedPtrIf_class_CFFT_.0;
    if ((arg2 & 1U) != 0) {
        fcn.1802a29ec(arg1);
    }
    return arg1;
}

