
void fcn.180210660(int64_t arg1)

{
    ulong *puVar1;
    
    *arg1 = vtable.CBackgroundWnd.0;
    puVar1 = *(arg1 + 0x18);
    if (puVar1 != NULL) {
        (***puVar1)(puVar1,1);
    }
    puVar1 = *(arg1 + 0x20);
    if (puVar1 == NULL) {
        return;
    }
    //WARNING: Could not recover jumptable at 0x00018021069c. Too many branches
    //WARNING: Treating indirect jump as call
    (***puVar1)(puVar1,1);
    return;
}

