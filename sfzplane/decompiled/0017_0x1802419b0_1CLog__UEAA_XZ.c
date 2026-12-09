
void sym.sfzplane_x64.dll___1CLog__UEAA_XZ(int64_t arg1)

{
    //public virtual: void __cdecl CLog::~destructor(void) __ptr64
    *(arg1 + 8) = 0;
    *arg1 = sym.sfzplane_x64.dll____7CLog__6B_;
    if (*(arg1 + 0x10) != 0) {
        (*_sym.imp.api_ms_win_crt_stdio_l1_1_0.dll_fclose)();
        *(arg1 + 0x10) = 0;
    }
    //WARNING: Could not recover jumptable at 0x0001802419ed. Too many branches
    //WARNING: Treating indirect jump as call
    (*_sym.imp.KERNEL32.dll_DeleteCriticalSection)(arg1 + 0x430);
    return;
}

