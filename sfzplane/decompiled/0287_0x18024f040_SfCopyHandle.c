
int64_t sym.sfzplane_x64.dll_SfCopyHandle(int64_t arg1)

{
    size_t n;
    int64_t iVar1;
    void *s2;
    void *s1;
    
    n = (*_sym.imp.KERNEL32.dll_GlobalSize)();
    iVar1 = (*_sym.imp.KERNEL32.dll_GlobalAlloc)(2,n);
    if (iVar1 != 0) {
        s2 = (*_sym.imp.KERNEL32.dll_GlobalLock)(arg1);
        s1 = (*_sym.imp.KERNEL32.dll_GlobalLock)(iVar1);
        sub.VCRUNTIME140.dll_memcpy(s1,s2,n);
    }
    return iVar1;
}

