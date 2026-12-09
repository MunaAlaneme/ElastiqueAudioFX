
uint64_t sym.sfzplane_x64.dll_SfGetLongPathName(int64_t arg1,int64_t arg2,DWORD cchBuffer)

{
    uint64_t uVar1;
    
    uVar1 = (*_sym.imp.KERNEL32.dll_GetLongPathNameW)(arg1,arg2,cchBuffer);
    if ((((cchBuffer < uVar1) || (uVar1 == 0)) && (arg1 != arg2)) && (0 < cchBuffer)) {
        (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(arg2,cchBuffer,arg1,0xffffffffffffffff);
        uVar1 = uVar1 & 0xffffffff;
    }
    return uVar1;
}

