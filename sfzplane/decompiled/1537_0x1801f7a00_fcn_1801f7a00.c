
int fcn.1801f7a00(int64_t arg1)

{
    int iVar1;
    int iVar2;
    uint uVar3;
    code *pcVar4;
    ulong in_R8;
    ulong in_R9;
    ulong uStackX_10;
    int iVar5;
    
    pcVar4 = global.0x18032f248;
    uVar3 = 0;
    iVar2 = 0;
    iVar5 = 0;
    uStackX_10 = 0;
    if ((global.0x18032f23c == 0) && (global.0x18032f238 == 0)) {
        if (global.0x18032f244 != 0) {
            (*_sym.imp.KERNEL32.dll_OutputDebugStringA)("IsolationAware function called after IsolationAwareCleanup\n");
        }
        if ((global.0x18032f238 == 0) &&
           (((global.0x18032f244 == 0 && (iVar1 = fcn.1801f7de0(), iVar1 == 0)) ||
            (iVar1 = (*_sym.imp.KERNEL32.dll_ActivateActCtx)
                               (global.hActCtx.0x1803253b0,&uStackX_10,in_R8,in_R9,iVar5), iVar1 == 0)))) {
            iVar1 = (*_sym.imp.KERNEL32.dll_GetLastError)();
            if ((((1 < iVar1 - 0x7eU) && (iVar1 != 0x78)) && (iVar1 != 1)) && (iVar1 != 0x32)) {
                return 0;
            }
            global.0x18032f238 = 1;
        }
    }
    if (pcVar4 == NULL) {
        pcVar4 = fcn.1801f78f0(0x1802cad30);
        if (pcVar4 == NULL) goto code_r0x0001801f7afc;
        global.0x18032f248 = pcVar4;
    }
    iVar2 = (*pcVar4)(arg1);
    iVar5 = iVar2;
code_r0x0001801f7afc:
    if ((global.0x18032f23c == 0) || (global.0x18032f238 == 0)) {
        if (iVar2 == 0) {
            uVar3 = (*_sym.imp.KERNEL32.dll_GetLastError)();
        }
        (*_sym.imp.KERNEL32.dll_DeactivateActCtx)(0,uStackX_10,in_R8,in_R9,iVar5);
        if (iVar2 == 0) {
            (*_sym.imp.KERNEL32.dll_SetLastError)(uVar3);
        }
    }
    return iVar2;
}

