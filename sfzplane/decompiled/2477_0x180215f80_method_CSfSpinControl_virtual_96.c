
ulong method.CSfSpinControl.virtual_96(int64_t arg1)

{
    ulong uVar1;
    
    (*_sym.imp.USER32.dll_ReleaseCapture)();
    *(arg1 + 0xbc) = 0;
    uVar1 = sym.sfzplane_x64.dll_SfGetUICursor(0x7f00);
    (*_sym.imp.USER32.dll_SetCursor)(uVar1);
    uVar1 = (*_sym.imp.USER32.dll_InvalidateRect)(*(arg1 + 0x20),0,0);
    if (*(arg1 + 0x104) != 0) {
        uVar1 = (*_sym.imp.USER32.dll_KillTimer)(*(arg1 + 0x20),1000);
    }
    if (*(arg1 + 0xf0) == 0) {
        return uVar1;
    }
    *(arg1 + 0xf0) = 0;
    if ((*(arg1 + 0x10) == 0) || (*(arg1 + 8) == 0)) {
        return 0;
    }
    //WARNING: Could not recover jumptable at 0x000180211a1f. Too many branches
    //WARNING: Treating indirect jump as call
    uVar1 = (*_sym.imp.USER32.dll_SendMessageW)(*(arg1 + 8),0x8069,arg1,*(arg1 + 0x30));
    return uVar1;
}

