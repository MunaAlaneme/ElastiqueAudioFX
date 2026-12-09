
int64_t method.CBackgroundWnd.virtual_0(int64_t arg1,int64_t arg2)

{
    ulong *puVar1;
    
    *arg1 = vtable.CBackgroundWnd.0;
    puVar1 = *(arg1 + 0x18);
    if (puVar1 != NULL) {
        (***puVar1)(puVar1,1);
    }
    puVar1 = *(arg1 + 0x20);
    if (puVar1 != NULL) {
        (***puVar1)(puVar1,1);
    }
    if ((arg2 & 1U) != 0) {
        fcn.1802a29ec(arg1);
    }
    return arg1;
}

