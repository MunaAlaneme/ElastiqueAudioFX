
void sym.sfzplane_x64.dll__Initialize_CMonitored_CoInitializeEx__AEAAXXZ(int64_t arg1)

{
    //private: void __cdecl CMonitored_CoInitializeEx::Initialize(void) __ptr64
    //WARNING: Could not recover jumptable at 0x000180277174. Too many branches
    //WARNING: Treating indirect jump as call
    (*_sym.imp.ole32.dll_CoRegisterInitializeSpy)(arg1,arg1 + 8);
    return;
}

