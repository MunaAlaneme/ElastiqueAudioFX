
ulong sym.sfzplane_x64.dll__SfMsgBoxSetHook__YAHP6AH_KPEAUHWND____PEB_W2I_ZK_Z(int64_t arg1,int64_t arg2)

{
    int iVar1;
    
    //int __cdecl SfMsgBoxSetHook(int (__cdecl *)(unsigned long long(unsigned __int64), struct HWND__ * __ptr64,
    //wchar_t const * __ptr64, wchar_t const * __ptr64, unsigned int), unsigned long int)
    iVar1 = (*_sym.imp.KERNEL32.dll_GetCurrentThreadId)();
    if (iVar1 == global.0x18032f478) {
        global.0x18032f498 = arg2 & 0xffffffff;
        global.0x18032f490 = arg1;
        return 1;
    }
    return 0;
}

