
void sym.sfzplane_x64.dll__CoInitializeEx_CMonitored_CoInitializeEx__QEAAJPEAXK_Z
               (ULARGE_INTEGER puliCookie,int64_t arg2,int64_t arg3)

{
    //public: long int __cdecl CMonitored_CoInitializeEx::CoInitializeEx(void * __ptr64, unsigned long int) __ptr64
    (*_sym.imp.ole32.dll_CoRegisterInitializeSpy)(puliCookie,puliCookie + 8);
    //WARNING: Could not recover jumptable at 0x000180277019. Too many branches
    //WARNING: Treating indirect jump as call
    (*_sym.imp.ole32.dll_CoInitializeEx)(arg2,arg3 & 0xffffffff);
    return;
}

