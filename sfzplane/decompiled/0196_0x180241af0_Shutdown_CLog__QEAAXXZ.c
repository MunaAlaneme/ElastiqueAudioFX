
void sym.sfzplane_x64.dll__Shutdown_CLog__QEAAXXZ(int64_t arg1)

{
    //public: void __cdecl CLog::Shutdown(void) __ptr64
    *(arg1 + 8) = 0;
    if (*(arg1 + 0x10) != 0) {
        (*_sym.imp.api_ms_win_crt_stdio_l1_1_0.dll_fclose)();
        *(arg1 + 0x10) = 0;
    }
    return;
}

