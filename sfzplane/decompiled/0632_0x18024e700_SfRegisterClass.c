
int16_t sym.sfzplane_x64.dll_SfRegisterClass(int64_t arg1)

{
    int16_t iVar1;
    int iVar2;
    uint uVar3;
    ulong in_R8;
    ulong in_R9;
    ulong uStackX_10;
    ushort uVar4;
    int16_t iVar5;
    
    uVar3 = 0;
    uVar4 = 0;
    uStackX_10 = 0;
    if ((global.0x18032f23c != 0) || (global.0x18032f238 != 0)) goto code_r0x000180216cbc;
    if (global.0x18032f244 != 0) {
        (*_sym.imp.KERNEL32.dll_OutputDebugStringA)("IsolationAware function called after IsolationAwareCleanup\n");
    }
    if (global.0x18032f238 != 0) goto code_r0x000180216cbc;
    if (global.0x18032f244 == 0) {
        iVar2 = fcn.1801f7de0();
        if (iVar2 != 0) goto code_r0x000180216c6c;
    }
    else {
code_r0x000180216c6c:
        iVar2 = (*_sym.imp.KERNEL32.dll_ActivateActCtx)(global.hActCtx.0x1803253b0,&uStackX_10,in_R8,in_R9,uVar4);
        if (iVar2 != 0) goto code_r0x000180216cbc;
    }
    iVar2 = (*_sym.imp.KERNEL32.dll_GetLastError)();
    if ((((1 < iVar2 - 0x7eU) && (iVar2 != 0x78)) && (iVar2 != 1)) && (iVar2 != 0x32)) {
        return 0;
    }
    global.0x18032f238 = 1;
code_r0x000180216cbc:
    iVar1 = (*_sym.imp.USER32.dll_RegisterClassW)(arg1);
    if ((global.0x18032f23c == 0) || (global.0x18032f238 == 0)) {
        iVar5 = iVar1;
        if (iVar1 == 0) {
            uVar3 = (*_sym.imp.KERNEL32.dll_GetLastError)();
        }
        (*_sym.imp.KERNEL32.dll_DeactivateActCtx)(0,uStackX_10,in_R8,in_R9,iVar5);
        if (iVar1 == 0) {
            (*_sym.imp.KERNEL32.dll_SetLastError)(uVar3);
        }
    }
    return iVar1;
}

