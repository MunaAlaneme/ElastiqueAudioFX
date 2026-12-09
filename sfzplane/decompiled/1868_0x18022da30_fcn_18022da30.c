
int fcn.18022da30(int64_t arg1,int64_t arg2,int64_t arg3)

{
    int iVar1;
    int iVar2;
    uint uVar3;
    code *pcVar4;
    ulong in_R9;
    ulong uStackX_20;
    uint uVar5;
    
    pcVar4 = global.0x18032fe00;
    uVar3 = 0;
    iVar2 = 0;
    uVar5 = 0;
    uStackX_20 = 0;
    if ((global.0x18032f23c == 0) && (global.0x18032f238 == 0)) {
        if (global.0x18032f244 != 0) {
            (*_sym.imp.KERNEL32.dll_OutputDebugStringA)("IsolationAware function called after IsolationAwareCleanup\n");
        }
        if ((global.0x18032f238 == 0) &&
           (((global.0x18032f244 == 0 && (iVar1 = fcn.1801f7de0(), iVar1 == 0)) ||
            (iVar1 = (*_sym.imp.KERNEL32.dll_ActivateActCtx)(global.hActCtx.0x1803253b0,&uStackX_20), iVar1 == 0)))) {
            iVar1 = (*_sym.imp.KERNEL32.dll_GetLastError)();
            if ((((1 < iVar1 - 0x7eU) && (iVar1 != 0x78)) && (iVar1 != 1)) && (iVar1 != 0x32)) {
                return 0;
            }
            global.0x18032f238 = 1;
        }
    }
    if (pcVar4 == NULL) {
        pcVar4 = fcn.1801f78f0(0x1802ce080);
        if (pcVar4 == NULL) goto code_r0x00018022db40;
        global.0x18032fe00 = pcVar4;
    }
    iVar2 = (*pcVar4)(arg1,arg2,arg3,in_R9,uVar5);
code_r0x00018022db40:
    if ((global.0x18032f23c == 0) || (global.0x18032f238 == 0)) {
        if (iVar2 == 0) {
            uVar3 = (*_sym.imp.KERNEL32.dll_GetLastError)();
        }
        (*_sym.imp.KERNEL32.dll_DeactivateActCtx)(0,uStackX_20);
        if (iVar2 == 0) {
            (*_sym.imp.KERNEL32.dll_SetLastError)(uVar3);
        }
    }
    return iVar2;
}

