
uint32_t sym.sfzplane_x64.dll_SfIsHighColor(void)

{
    int iVar1;
    ulong uVar2;
    
    if (global.0x18032f924 == 0) {
        global.0x18032f924 = 1;
        uVar2 = (*_sym.imp.USER32.dll_GetDC)(0);
        iVar1 = (*_sym.imp.GDI32.dll_GetDeviceCaps)(uVar2,0xc);
        global.0x18032f438 = 0xf < iVar1;
        (*_sym.imp.USER32.dll_ReleaseDC)(0,uVar2);
    }
    return global.0x18032f438;
}

