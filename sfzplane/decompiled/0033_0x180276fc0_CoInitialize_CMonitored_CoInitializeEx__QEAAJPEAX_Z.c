
void sym.sfzplane_x64.dll__CoInitialize_CMonitored_CoInitializeEx__QEAAJPEAX_Z(ULARGE_INTEGER puliCookie,int64_t arg2)

{
    //public: long int __cdecl CMonitored_CoInitializeEx::CoInitialize(void * __ptr64) __ptr64
    (*_sym.imp.ole32.dll_CoRegisterInitializeSpy)(puliCookie,puliCookie + 8);
    //WARNING: Could not recover jumptable at 0x000180276fdb. Too many branches
    //WARNING: Treating indirect jump as call
    (*_sym.imp.ole32.dll_CoInitialize)(arg2);
    return;
}

