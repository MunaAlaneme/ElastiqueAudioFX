
uint32_t fcn.1801f7180(int64_t arg1,int64_t arg2)

{
    int16_t iVar1;
    int iVar2;
    uint32_t uVar3;
    uint uVar4;
    ulong auStackX_18 [2];
    ulong uStack_58;
    ulong uStack_50;
    ulong uStack_48;
    int64_t iStack_40;
    ulong uStack_38;
    ulong uStack_30;
    ulong uStack_28;
    ulong uStack_20;
    ulong uStack_18;
    
    if (arg2 != 0) {
        uStack_30 = 0x1801f7192;
        fcn.180219880(arg1);
        uStack_30 = 0x1801f719a;
        fcn.18021c750(arg1);
        uStack_30 = 0x1801f71a2;
        fcn.18021f490(arg1);
        uStack_30 = 0x1801f71aa;
        fcn.1802165f0(arg1);
        uStack_50 = 0;
        uStack_48 = 0;
        iStack_40 = 0;
        uStack_38 = 0;
        uStack_30 = 0;
        uStack_28 = 0;
        uStack_20 = 0;
        uStack_18 = 0;
        uStack_58 = 0x4008;
        uStack_50 = fcn.180212260();
        iStack_40 = arg1;
        uStack_30 = (*_sym.imp.USER32.dll_LoadCursorW)(0,0x7f00);
        uStack_28 = (*_sym.imp.GDI32.dll_GetStockObject)(5);
        uStack_18 = 0x1802cd3e0;
        iVar1 = fcn.180216c00(&uStack_58);
        return iVar1 != 0;
    }
    uStack_30 = 0x1801f71bc;
    fcn.180219920(arg1);
    uStack_30 = 0x1801f71c4;
    fcn.18021c7f0(arg1);
    uStack_30 = 0x1801f71cc;
    fcn.18021f530(arg1);
    uStack_30 = 0x1801f71d4;
    fcn.180216690(arg1);
    uVar4 = 0;
    uStack_18 = uStack_18._4_4_ << 0x20;
    auStackX_18[0] = 0;
    if ((global.0x18032f23c != 0) || (global.0x18032f238 != 0)) goto code_r0x0001801fe4d1;
    if (global.0x18032f244 != 0) {
        iStack_40 = 0x1801fe463;
        (*_sym.imp.KERNEL32.dll_OutputDebugStringA)("IsolationAware function called after IsolationAwareCleanup\n");
    }
    if (global.0x18032f238 != 0) goto code_r0x0001801fe4d1;
    if (global.0x18032f244 == 0) {
        iStack_40 = 0x1801fe47e;
        iVar2 = fcn.1801f7de0();
        if (iVar2 != 0) goto code_r0x0001801fe482;
    }
    else {
code_r0x0001801fe482:
        iStack_40 = 0x1801fe494;
        iVar2 = (*_sym.imp.KERNEL32.dll_ActivateActCtx)(global.hActCtx.0x1803253b0,auStackX_18);
        if (iVar2 != 0) goto code_r0x0001801fe4d1;
    }
    iStack_40 = 0x1801fe49e;
    iVar2 = (*_sym.imp.KERNEL32.dll_GetLastError)();
    if ((((1 < iVar2 - 0x7eU) && (iVar2 != 0x78)) && (iVar2 != 1)) && (iVar2 != 0x32)) {
        return 0;
    }
    global.0x18032f238 = 1;
code_r0x0001801fe4d1:
    iStack_40 = 0x1801fe4dd;
    uVar3 = (*_sym.imp.USER32.dll_UnregisterClassW)(0x1802cd3e0,arg1);
    uStack_18 = CONCAT44(uStack_18._4_4_,uVar3);
    if ((global.0x18032f23c == 0) || (global.0x18032f238 == 0)) {
        if (uVar3 == 0) {
            iStack_40 = 0x1801fe507;
            uVar4 = (*_sym.imp.KERNEL32.dll_GetLastError)();
        }
        iStack_40 = 0x1801fe516;
        (*_sym.imp.KERNEL32.dll_DeactivateActCtx)(0,auStackX_18[0]);
        if (uVar3 == 0) {
            iStack_40 = 0x1801fe522;
            (*_sym.imp.KERNEL32.dll_SetLastError)(uVar4);
        }
    }
    return uVar3;
}

