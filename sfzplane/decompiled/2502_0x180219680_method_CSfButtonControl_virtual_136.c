
uint64_t method.CSfButtonControl.virtual_136(int64_t arg1,int64_t arg2)

{
    uint32_t uVar1;
    
    uVar1 = *(arg1 + 0xdc);
    (*_sym.imp.GDI32.dll_SetTextColor)(arg2,(uVar1 >> 8 & 0xff) << 8 | uVar1 >> 0x10 & 0xff | (uVar1 & 0xff) << 0x10);
    (*_sym.imp.GDI32.dll_SetBkColor)(arg2,global.crColor.0x180325bf0);
    (*_sym.imp.GDI32.dll_SetBkMode)(arg2,1);
    return global.0x18032fd70;
}

