
int64_t fcn.180202810(int64_t arg1,int lpName,int64_t arg3,int64_t arg4)

{
    ulong uVar1;
    int iVar2;
    uint uVar3;
    int64_t iVar4;
    ulong uVar5;
    uint in_register_00000014;
    ulong in_stack_00000028;
    ushort in_stack_00000030;
    ulong uStack_18;
    int64_t iStack_10;
    
    iVar4 = (*_sym.imp.KERNEL32.dll_FindResourceExW)
                      (*(arg1 + 0x260),5,CONCAT44(in_register_00000014,lpName),in_stack_00000030);
    if (iVar4 == 0) {
        return -1;
    }
    iVar4 = (*_sym.imp.KERNEL32.dll_LoadResource)(*(arg1 + 0x260),iVar4);
    if (iVar4 == 0) {
        return -1;
    }
    uVar5 = (*_sym.imp.KERNEL32.dll_LockResource)(iVar4);
    uVar1 = *(arg1 + 0x260);
    iStack_10 = 0xffffffffffffffff;
    uVar3 = 0;
    uStack_18 = 0;
    if ((global.0x18032f23c == 0) && (global.0x18032f238 == 0)) {
        if (global.0x18032f244 != 0) {
            (*_sym.imp.KERNEL32.dll_OutputDebugStringA)("IsolationAware function called after IsolationAwareCleanup\n");
        }
        if ((global.0x18032f238 == 0) &&
           (((global.0x18032f244 == 0 && (iVar2 = fcn.1801f7de0(), iVar2 == 0)) ||
            (iVar2 = (*_sym.imp.KERNEL32.dll_ActivateActCtx)(global.hActCtx.0x1803253b0,&uStack_18), iVar2 == 0)))) {
            iVar2 = (*_sym.imp.KERNEL32.dll_GetLastError)();
            if ((((1 < iVar2 - 0x7eU) && (iVar2 != 0x78)) && (iVar2 != 1)) && (iVar2 != 0x32)) {
                return -1;
            }
            global.0x18032f238 = 1;
        }
    }
    iVar4 = (*_sym.imp.USER32.dll_DialogBoxIndirectParamW)(uVar1,uVar5,arg3,arg4,in_stack_00000028);
    if ((global.0x18032f23c == 0) || (global.0x18032f238 == 0)) {
        iStack_10 = iVar4;
        if (iVar4 == -1) {
            uVar3 = (*_sym.imp.KERNEL32.dll_GetLastError)();
        }
        (*_sym.imp.KERNEL32.dll_DeactivateActCtx)(0,uStack_18);
        if (iVar4 == -1) {
            (*_sym.imp.KERNEL32.dll_SetLastError)(uVar3);
        }
    }
    return iVar4;
}

