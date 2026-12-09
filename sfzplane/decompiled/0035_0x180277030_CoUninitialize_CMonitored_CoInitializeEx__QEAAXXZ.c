
void sym.sfzplane_x64.dll__CoUninitialize_CMonitored_CoInitializeEx__QEAAXXZ(int64_t arg1)

{
    //public: void __cdecl CMonitored_CoInitializeEx::CoUninitialize(void) __ptr64
    (*_sym.imp.ole32.dll_CoRevokeInitializeSpy)(*(arg1 + 8));
    //WARNING: Could not recover jumptable at 0x000180277042. Too many branches
    //WARNING: Treating indirect jump as call
    (*_sym.imp.ole32.dll_CoUninitialize)();
    return;
}

