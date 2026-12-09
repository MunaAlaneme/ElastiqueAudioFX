
int fcn.1802549a0(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int iVar1;
    int iVar2;
    uint uVar3;
    code *pcVar4;
    uint in_stack_00000028;
    uint in_stack_00000030;
    uint in_stack_00000038;
    uint in_stack_00000040;
    uint in_stack_00000048;
    uint in_stack_00000050;
    uint uVar5;
    ulong uStack_20;
    
    pcVar4 = global.0x18033d338;
    uVar3 = 0;
    iVar2 = 0;
    uVar5 = 0;
    uStack_20 = 0;
    if ((global.0x18032f23c == 0) && (global.0x18032f238 == 0)) {
        if (global.0x18032f244 != 0) {
            (*_sym.imp.KERNEL32.dll_OutputDebugStringA)("IsolationAware function called after IsolationAwareCleanup\n");
        }
        if ((global.0x18032f238 == 0) &&
           (((global.0x18032f244 == 0 && (iVar1 = fcn.1801f7de0(), iVar1 == 0)) ||
            (iVar1 = (*_sym.imp.KERNEL32.dll_ActivateActCtx)(global.hActCtx.0x1803253b0,&uStack_20), iVar1 == 0)))) {
            iVar1 = (*_sym.imp.KERNEL32.dll_GetLastError)();
            if ((((1 < iVar1 - 0x7eU) && (iVar1 != 0x78)) && (iVar1 != 1)) && (iVar1 != 0x32)) {
                return 0;
            }
            global.0x18032f238 = 1;
        }
    }
    if (pcVar4 == NULL) {
        pcVar4 = fcn.1801f78f0(0x1802d1008);
        if (pcVar4 == NULL) goto code_r0x000180254b02;
        global.0x18033d338 = pcVar4;
    }
    iVar2 = (*pcVar4)(arg1,arg2 & 0xffffffff,arg3,arg4 & 0xffffffff,in_stack_00000028,in_stack_00000030,
                      in_stack_00000038,in_stack_00000040,in_stack_00000048,in_stack_00000050,uVar5);
code_r0x000180254b02:
    if ((global.0x18032f23c == 0) || (global.0x18032f238 == 0)) {
        if (iVar2 == 0) {
            uVar3 = (*_sym.imp.KERNEL32.dll_GetLastError)();
        }
        (*_sym.imp.KERNEL32.dll_DeactivateActCtx)(0,uStack_20);
        if (iVar2 == 0) {
            (*_sym.imp.KERNEL32.dll_SetLastError)(uVar3);
        }
    }
    return iVar2;
}

