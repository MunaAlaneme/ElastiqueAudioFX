
int64_t fcn.180206ce0(ulong noname_0,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int iVar1;
    uint uVar2;
    int64_t iVar3;
    ulong in_stack_00000028;
    ulong uStack_18;
    int64_t iStack_10;
    
    iStack_10 = 0xffffffffffffffff;
    uVar2 = 0;
    uStack_18 = 0;
    if ((global.0x18032f23c == 0) && (global.0x18032f238 == 0)) {
        if (global.0x18032f244 != 0) {
            (*_sym.imp.KERNEL32.dll_OutputDebugStringA)("IsolationAware function called after IsolationAwareCleanup\n");
        }
        if ((global.0x18032f238 == 0) &&
           (((global.0x18032f244 == 0 && (iVar1 = fcn.1801f7de0(), iVar1 == 0)) ||
            (iVar1 = (*_sym.imp.KERNEL32.dll_ActivateActCtx)(global.hActCtx.0x1803253b0,&uStack_18), iVar1 == 0)))) {
            iVar1 = (*_sym.imp.KERNEL32.dll_GetLastError)();
            if ((((1 < iVar1 - 0x7eU) && (iVar1 != 0x78)) && (iVar1 != 1)) && (iVar1 != 0x32)) {
                return -1;
            }
            global.0x18032f238 = 1;
        }
    }
    iVar3 = (*_sym.imp.USER32.dll_DialogBoxIndirectParamW)(noname_0,arg2,arg3,arg4,in_stack_00000028);
    if ((global.0x18032f23c == 0) || (global.0x18032f238 == 0)) {
        iStack_10 = iVar3;
        if (iVar3 == -1) {
            uVar2 = (*_sym.imp.KERNEL32.dll_GetLastError)();
        }
        (*_sym.imp.KERNEL32.dll_DeactivateActCtx)(0,uStack_18);
        if (iVar3 == -1) {
            (*_sym.imp.KERNEL32.dll_SetLastError)(uVar2);
        }
    }
    return iVar3;
}

