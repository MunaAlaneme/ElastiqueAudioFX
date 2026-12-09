
void fcn.1802122c0(int64_t arg1)

{
    ulong *puVar1;
    ulong uVar2;
    
    if (*arg1 != NULL) {
        uVar2 = (**(**arg1 + 0x18))();
        (*_sym.imp.USER32.dll_DestroyWindow)(uVar2);
        puVar1 = *arg1;
        if (puVar1 != NULL) {
            (***puVar1)(puVar1,1);
        }
        *arg1 = 0;
    }
    return;
}

