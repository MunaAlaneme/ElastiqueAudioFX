
uint32_t sym.sfzplane_x64.dll_SfGetProcessorCount(void)

{
    if (global.0x18032f92c == 0) {
        global.0x18032f450 = fcn.180208f50(0x18032f45c,0x18032f454,0x18032f458);
        global.0x18032f92c = 1;
    }
    return global.0x18032f45c;
}

