
int64_t fcn.1801f78f0(int64_t arg1)

{
    uint uVar1;
    HMODULE HVar2;
    int64_t iVar3;
    ulong in_R8;
    ulong in_R9;
    ulong uStackX_10;
    int iVar4;
    int iVar5;
    ulong uVar6;
    
    uVar1 = 0;
    iVar3 = 0;
    uVar6 = 0;
    iVar4 = 0;
    uStackX_10 = 0;
    if ((global.0x18032f238 != 0) || (iVar4 = fcn.1801f7ce0(&uStackX_10), iVar4 != 0)) {
        iVar3 = 0;
        iVar5 = iVar4;
        if (global.0x18032f258 == 0) {
            HVar2 = sub.KERNEL32.dll_LoadLibraryW(global.0x1802cad68);
            if (HVar2 == 0) goto code_r0x0001801f796f;
            global.0x18032f258 = HVar2;
        }
        iVar3 = (*_sym.imp.KERNEL32.dll_GetProcAddress)(global.0x18032f258,arg1,in_R8,in_R9,iVar5,uVar6);
    }
code_r0x0001801f796f:
    if ((global.0x18032f238 == 0) && (iVar4 != 0)) {
        if (iVar3 == 0) {
            uVar1 = (*_sym.imp.KERNEL32.dll_GetLastError)();
        }
        (*_sym.imp.KERNEL32.dll_DeactivateActCtx)(0,uStackX_10);
        if (iVar3 == 0) {
            (*_sym.imp.KERNEL32.dll_SetLastError)(uVar1);
        }
    }
    return iVar3;
}

