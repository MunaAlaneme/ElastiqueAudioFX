
int64_t fcn.1801f7b50(ulong noname_0,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int iVar1;
    uint uVar2;
    code *pcVar3;
    int64_t iVar4;
    uint in_stack_00000028;
    uint in_stack_00000030;
    uint in_stack_00000038;
    ulong uStack_28;
    int64_t iStack_20;
    
    pcVar3 = global.0x18032f250;
    uVar2 = 0;
    iVar4 = 0;
    iStack_20 = 0;
    uStack_28 = 0;
    if ((global.0x18032f23c == 0) && (global.0x18032f238 == 0)) {
        if (global.0x18032f244 != 0) {
            (*_sym.imp.KERNEL32.dll_OutputDebugStringA)("IsolationAware function called after IsolationAwareCleanup\n");
        }
        if ((global.0x18032f238 == 0) &&
           (((global.0x18032f244 == 0 && (iVar1 = fcn.1801f7de0(), iVar1 == 0)) ||
            (iVar1 = (*_sym.imp.KERNEL32.dll_ActivateActCtx)(global.hActCtx.0x1803253b0,&uStack_28), iVar1 == 0)))) {
            iVar1 = (*_sym.imp.KERNEL32.dll_GetLastError)();
            if ((((1 < iVar1 - 0x7eU) && (iVar1 != 0x78)) && (iVar1 != 1)) && (iVar1 != 0x32)) {
                return 0;
            }
            global.0x18032f238 = 1;
        }
    }
    if (pcVar3 == NULL) {
        pcVar3 = fcn.1801f78f0(0x1802cad48);
        if (pcVar3 == NULL) goto code_r0x0001801f7c94;
        global.0x18032f250 = pcVar3;
    }
    iVar4 = (*pcVar3)(noname_0,arg2,arg3 & 0xffffffff,arg4 & 0xffffffff,in_stack_00000028,in_stack_00000030,
                      in_stack_00000038);
    iStack_20 = iVar4;
code_r0x0001801f7c94:
    if ((global.0x18032f23c == 0) || (global.0x18032f238 == 0)) {
        if (iVar4 == 0) {
            uVar2 = (*_sym.imp.KERNEL32.dll_GetLastError)();
        }
        (*_sym.imp.KERNEL32.dll_DeactivateActCtx)(0,uStack_28);
        if (iVar4 == 0) {
            (*_sym.imp.KERNEL32.dll_SetLastError)(uVar2);
        }
    }
    return iVar4;
}

