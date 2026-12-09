
ulong fcn.1801f7ce0(int64_t arg1)

{
    int iVar1;
    
    if (global.0x18032f244 != 0) {
        (*_sym.imp.KERNEL32.dll_OutputDebugStringA)("IsolationAware function called after IsolationAwareCleanup\n");
    }
    if (global.0x18032f238 != 0) {
        return 1;
    }
    if (((global.0x18032f244 != 0) || (iVar1 = fcn.1801f7de0(), iVar1 != 0)) &&
       (iVar1 = (*_sym.imp.KERNEL32.dll_ActivateActCtx)(global.hActCtx.0x1803253b0,arg1), iVar1 != 0)) {
        return 1;
    }
    iVar1 = (*_sym.imp.KERNEL32.dll_GetLastError)();
    if (((iVar1 - 0x7eU < 2) || (iVar1 == 0x78)) || ((iVar1 == 1 || (iVar1 == 0x32)))) {
        global.0x18032f238 = 1;
        return 1;
    }
    return 0;
}

