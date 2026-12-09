
void sym.sfzplane_x64.dll_SfLang_UpdateThreadLocale(int64_t arg1)

{
    int iVar1;
    code *pcVar2;
    uint32_t uVar3;
    ulong auStackX_10 [3];
    
    uVar3 = 0;
    if (arg1 != 0) {
        uVar3 = *(arg1 + 0x268);
    }
    (*_sym.imp.KERNEL32.dll_SetThreadLocale)(uVar3);
    pcVar2 = global.0x18032f418;
    auStackX_10[0] = 0;
    if ((global.0x18032f23c == 0) && (global.0x18032f238 == 0)) {
        if (global.0x18032f244 != 0) {
            (*_sym.imp.KERNEL32.dll_OutputDebugStringA)("IsolationAware function called after IsolationAwareCleanup\n");
        }
        if ((global.0x18032f238 == 0) &&
           (((global.0x18032f244 == 0 && (iVar1 = fcn.1801f7de0(), iVar1 == 0)) ||
            (iVar1 = (*_sym.imp.KERNEL32.dll_ActivateActCtx)(global.hActCtx.0x1803253b0,auStackX_10), iVar1 == 0)))) {
            iVar1 = (*_sym.imp.KERNEL32.dll_GetLastError)();
            if ((((1 < iVar1 - 0x7eU) && (iVar1 != 0x78)) && (iVar1 != 1)) && (iVar1 != 0x32)) {
                return;
            }
            global.0x18032f238 = 1;
        }
    }
    if (pcVar2 == NULL) {
        pcVar2 = fcn.1801f78f0(0x1802cbf70);
        if (pcVar2 == NULL) goto code_r0x000180207067;
        global.0x18032f418 = pcVar2;
    }
    (*pcVar2)(uVar3 & 0xffff);
code_r0x000180207067:
    if ((global.0x18032f23c == 0) || (global.0x18032f238 == 0)) {
        (*_sym.imp.KERNEL32.dll_DeactivateActCtx)(0,auStackX_10[0]);
        return;
    }
    return;
}

