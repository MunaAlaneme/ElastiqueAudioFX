
uint32_t sym.sfzplane_x64.dll_SfGetCPUSupport(int64_t arg1)

{
    uint32_t uVar1;
    
    if (global.0x18032f92c == 0) {
        global.0x18032f450 = fcn.180208f50(0x18032f45c,0x18032f454,0x18032f458);
        global.0x18032f92c = 1;
    }
    uVar1 = 0xffffffff;
    if (arg1 != 0) {
        uVar1 = arg1;
    }
    return uVar1 & global.0x180325a20 & global.0x18032f450 | global.0x18032f918;
}

