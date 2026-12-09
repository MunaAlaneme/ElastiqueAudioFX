
ulong method.CDynamicOutputPin.1.virtual_24_80(int64_t arg1)

{
    void *s2;
    int iVar1;
    uint32_t uVar2;
    void *s1;
    ulong *in_RDX;
    
    s2 = *(arg1 + 0x10);
    if (in_RDX == NULL) {
        return 0x80004003;
    }
    iVar1 = (*_sym.imp.KERNEL32.dll_lstrlenW)();
    uVar2 = iVar1 * 2 + 2;
    s1 = (*_sym.imp.ole32.dll_CoTaskMemAlloc)(uVar2);
    *in_RDX = s1;
    if (s1 == NULL) {
        return 0x8007000e;
    }
    sub.VCRUNTIME140.dll_memcpy(s1,s2,uVar2);
    return 0;
}

