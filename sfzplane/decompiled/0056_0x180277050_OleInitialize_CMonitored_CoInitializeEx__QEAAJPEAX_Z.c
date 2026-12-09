
void sym.sfzplane_x64.dll__OleInitialize_CMonitored_CoInitializeEx__QEAAJPEAX_Z(ULARGE_INTEGER puliCookie,int64_t arg2)

{
    //public: long int __cdecl CMonitored_CoInitializeEx::OleInitialize(void * __ptr64) __ptr64
    (*_sym.imp.ole32.dll_CoRegisterInitializeSpy)(puliCookie,puliCookie + 8);
    //WARNING: Could not recover jumptable at 0x00018027706b. Too many branches
    //WARNING: Treating indirect jump as call
    (*_sym.imp.ole32.dll_OleInitialize)(arg2);
    return;
}

