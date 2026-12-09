
int sym.sfzplane_x64.dll__Init_CLog__QEAAJPEB_WW4LOGFLAGS_1_HH_Z
              (LPCRITICAL_SECTION lpCriticalSection,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int iVar1;
    uint in_register_0000000c;
    int64_t arg1;
    uint in_stack_00000028;
    
    //public: long int __cdecl CLog::Init(wchar_t const * __ptr64, enum CLog::LOGFLAGS, int, int) __ptr64
    arg1 = CONCAT44(in_register_0000000c,lpCriticalSection);
    iVar1 = -0x7ff8ffa9;
    (*_sym.imp.KERNEL32.dll_EnterCriticalSection)(arg1 + 0x430);
    if ((arg2 != 0) && (arg3 != 0)) {
        (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(arg1 + 0x20,0x104,arg2,0xffffffffffffffff);
        (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(arg1 + 0x228,0x104,arg2,0xffffffffffffffff);
        (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncat_s)(arg1 + 0x228,0x104,L".previous",0xffffffffffffffff);
        *(arg1 + 0x458) = in_stack_00000028;
        *(arg1 + 0x18) = arg3;
        *(arg1 + 0x1c) = arg4;
        iVar1 = sym.sfzplane_x64.dll__OpenFile_CLog__AEAAJXZ(arg1);
        if (-1 < iVar1) {
            *(arg1 + 8) = 1;
            iVar1 = 0;
        }
    }
    (*_sym.imp.KERNEL32.dll_LeaveCriticalSection)(arg1 + 0x430);
    return iVar1;
}

