
int64_t method.CSfGdiplusImage.virtual_0(int64_t arg1,int64_t arg2)

{
    ulong *puVar1;
    
    *arg1 = vtable.CSfGdiplusImage.0;
    puVar1 = *(arg1 + 8);
    if (puVar1 != NULL) {
        (***puVar1)(puVar1,1);
        *(arg1 + 8) = 0;
    }
    if (*(arg1 + 0x10) != 0) {
        (*_sym.imp.KERNEL32.dll_GlobalUnlock)();
        (*_sym.imp.KERNEL32.dll_GlobalFree)(*(arg1 + 0x10));
        *(arg1 + 0x10) = 0;
    }
    if ((arg2 & 1U) != 0) {
        fcn.1802a29ec(arg1);
    }
    return arg1;
}

