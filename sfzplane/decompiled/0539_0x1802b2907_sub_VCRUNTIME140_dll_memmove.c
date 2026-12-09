
void sub.VCRUNTIME140.dll_memmove(void *s1,void *s2,size_t n)

{
    //WARNING: Could not recover jumptable at 0x0001802b2907. Too many branches
    //WARNING: Treating indirect jump as call
    (*_sym.imp.VCRUNTIME140.dll_memmove)();
    return;
}

