
int64_t method.CMyButtonEditControl.virtual_0(int64_t arg1,int64_t arg2)

{
    *arg1 = vtable.CMyButtonEditControl.0;
    (*_sym.imp.GDI32.dll_DeleteObject)(*(arg1 + 0x18));
    if ((arg2 & 1U) != 0) {
        fcn.1802a29ec(arg1);
    }
    return arg1;
}

