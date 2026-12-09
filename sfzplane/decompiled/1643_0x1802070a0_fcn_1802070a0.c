
int64_t fcn.1802070a0(int64_t arg1)

{
    int iVar1;
    uint uVar2;
    int64_t iVar3;
    ulong in_R8;
    ulong in_R9;
    ulong uStackX_10;
    ulong uVar4;
    int64_t iVar5;
    
    uVar2 = 0;
    uVar4 = 0;
    uStackX_10 = 0;
    if ((global.0x18032f23c != 0) || (global.0x18032f238 != 0)) goto code_r0x00018020715b;
    if (global.0x18032f244 != 0) {
        (*_sym.imp.KERNEL32.dll_OutputDebugStringA)("IsolationAware function called after IsolationAwareCleanup\n");
    }
    if (global.0x18032f238 != 0) goto code_r0x00018020715b;
    if (global.0x18032f244 == 0) {
        iVar1 = fcn.1801f7de0();
        if (iVar1 != 0) goto code_r0x00018020710c;
    }
    else {
code_r0x00018020710c:
        iVar1 = (*_sym.imp.KERNEL32.dll_ActivateActCtx)(global.hActCtx.0x1803253b0,&uStackX_10,in_R8,in_R9,uVar4);
        if (iVar1 != 0) goto code_r0x00018020715b;
    }
    iVar1 = (*_sym.imp.KERNEL32.dll_GetLastError)();
    if ((((1 < iVar1 - 0x7eU) && (iVar1 != 0x78)) && (iVar1 != 1)) && (iVar1 != 0x32)) {
        return 0;
    }
    global.0x18032f238 = 1;
code_r0x00018020715b:
    iVar3 = (*_sym.imp.KERNEL32.dll_LoadLibraryW)(arg1);
    if ((global.0x18032f23c == 0) || (global.0x18032f238 == 0)) {
        iVar5 = iVar3;
        if (iVar3 == 0) {
            uVar2 = (*_sym.imp.KERNEL32.dll_GetLastError)();
        }
        (*_sym.imp.KERNEL32.dll_DeactivateActCtx)(0,uStackX_10,in_R8,in_R9,iVar5);
        if (iVar3 == 0) {
            (*_sym.imp.KERNEL32.dll_SetLastError)(uVar2);
        }
    }
    return iVar3;
}

