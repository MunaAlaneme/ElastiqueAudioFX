
ulong fcn.1802a6710(int64_t arg1,int64_t arg2)

{
    int iVar1;
    uint32_t uVar2;
    void *s1;
    
    if (arg2 == 0) {
        return 0x80004003;
    }
    iVar1 = (*_sym.imp.KERNEL32.dll_lstrlenW)();
    uVar2 = iVar1 * 2 + 2;
    s1 = (*_sym.imp.ole32.dll_CoTaskMemAlloc)(uVar2);
    *arg2 = s1;
    if (s1 == NULL) {
        return 0x8007000e;
    }
    sub.VCRUNTIME140.dll_memcpy(s1,arg1,uVar2);
    return 0;
}

