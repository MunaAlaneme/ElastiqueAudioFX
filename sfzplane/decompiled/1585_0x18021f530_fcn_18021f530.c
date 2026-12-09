
int fcn.18021f530(int64_t arg1)

{
    int iVar1;
    uint uVar2;
    ulong auStackX_18 [2];
    
    uVar2 = 0;
    auStackX_18[0] = 0;
    if ((global.0x18032f23c != 0) || (global.0x18032f238 != 0)) goto code_r0x0001801fe4d1;
    if (global.0x18032f244 != 0) {
        (*_sym.imp.KERNEL32.dll_OutputDebugStringA)("IsolationAware function called after IsolationAwareCleanup\n");
    }
    if (global.0x18032f238 != 0) goto code_r0x0001801fe4d1;
    if (global.0x18032f244 == 0) {
        iVar1 = fcn.1801f7de0();
        if (iVar1 != 0) goto code_r0x0001801fe482;
    }
    else {
code_r0x0001801fe482:
        iVar1 = (*_sym.imp.KERNEL32.dll_ActivateActCtx)(global.hActCtx.0x1803253b0,auStackX_18);
        if (iVar1 != 0) goto code_r0x0001801fe4d1;
    }
    iVar1 = (*_sym.imp.KERNEL32.dll_GetLastError)();
    if ((((1 < iVar1 - 0x7eU) && (iVar1 != 0x78)) && (iVar1 != 1)) && (iVar1 != 0x32)) {
        return 0;
    }
    global.0x18032f238 = 1;
code_r0x0001801fe4d1:
    iVar1 = (*_sym.imp.USER32.dll_UnregisterClassW)(L"SfSliderControl",arg1);
    if ((global.0x18032f23c == 0) || (global.0x18032f238 == 0)) {
        if (iVar1 == 0) {
            uVar2 = (*_sym.imp.KERNEL32.dll_GetLastError)();
        }
        (*_sym.imp.KERNEL32.dll_DeactivateActCtx)(0,auStackX_18[0]);
        if (iVar1 == 0) {
            (*_sym.imp.KERNEL32.dll_SetLastError)(uVar2);
        }
    }
    return iVar1;
}

