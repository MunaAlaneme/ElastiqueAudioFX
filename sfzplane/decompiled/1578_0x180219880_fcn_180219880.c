
bool fcn.180219880(int64_t arg1)

{
    int16_t iVar1;
    ulong uStack_58;
    ulong uStack_50;
    ulong uStack_48;
    int64_t iStack_40;
    ulong uStack_38;
    ulong uStack_30;
    ulong uStack_28;
    ulong uStack_20;
    char16_t *pcStack_18;
    
    uStack_50 = 0;
    uStack_48 = 0;
    iStack_40 = 0;
    uStack_38 = 0;
    uStack_30 = 0;
    uStack_28 = 0;
    uStack_20 = 0;
    pcStack_18 = NULL;
    uStack_58 = 0x4000;
    uStack_50 = fcn.180212260();
    iStack_40 = arg1;
    uStack_30 = (*_sym.imp.USER32.dll_LoadCursorW)(0,0x7f00);
    uStack_28 = (*_sym.imp.GDI32.dll_GetStockObject)(5);
    pcStack_18 = L"SfButtonControl";
    iVar1 = fcn.180216c00(&uStack_58);
    return iVar1 != 0;
}

