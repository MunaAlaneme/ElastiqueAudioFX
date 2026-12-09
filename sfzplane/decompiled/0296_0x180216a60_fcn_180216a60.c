
int64_t fcn.180216a60(int64_t arg1,int64_t arg2,int64_t arg3,uint64_t arg4)

{
    int iVar1;
    uint uVar2;
    int64_t iVar3;
    uint in_stack_00000028;
    uint in_stack_00000030;
    uint in_stack_00000038;
    uint in_stack_00000040;
    ulong in_stack_00000048;
    ulong in_stack_00000050;
    ulong in_stack_00000058;
    ulong in_stack_00000060;
    ulong uStack_18;
    int64_t iStack_10;
    
    uVar2 = 0;
    iStack_10 = 0;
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
                return 0;
            }
            global.0x18032f238 = 1;
        }
    }
    iVar3 = (*_sym.imp.USER32.dll_CreateWindowExW)
                      (arg1 & 0xffffffff,arg2,arg3,arg4 & 0xffffffff,in_stack_00000028,in_stack_00000030,
                       in_stack_00000038,in_stack_00000040,in_stack_00000048,in_stack_00000050,in_stack_00000058,
                       in_stack_00000060);
    if ((global.0x18032f23c == 0) || (global.0x18032f238 == 0)) {
        iStack_10 = iVar3;
        if (iVar3 == 0) {
            uVar2 = (*_sym.imp.KERNEL32.dll_GetLastError)();
        }
        (*_sym.imp.KERNEL32.dll_DeactivateActCtx)(0,uStack_18);
        if (iVar3 == 0) {
            (*_sym.imp.KERNEL32.dll_SetLastError)(uVar2);
        }
    }
    return iVar3;
}

