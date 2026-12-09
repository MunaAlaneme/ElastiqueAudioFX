
uint32_t sym.sfzplane_x64.dll_SfIsAllMonitorsHighColor(void)

{
    if (global.0x18032f928 == 0) {
        global.0x18032f928 = 1;
        global.0x18032f43c = 1;
        (*_sym.imp.USER32.dll_EnumDisplayMonitors)(0,0,0x180208a00,&global.0x18032f43c);
    }
    return global.0x18032f43c;
}

