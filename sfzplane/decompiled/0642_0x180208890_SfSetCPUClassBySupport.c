
ulong sym.sfzplane_x64.dll_SfSetCPUClassBySupport(void)

{
    uint32_t uVar1;
    uint32_t uVar2;
    
    uVar2 = global.0x180325a20;
    uVar1 = global.0x180325a20 & 0x10;
    global.0x180325a20 = global.0x180325a20 & 0xfffffff0;
    global.0x18032f918 = 0;
    if (uVar1 != 0) {
        global.0x18032f918 = 4;
    }
    if ((uVar2 & 0x20) != 0) {
        global.0x18032f918 = 5;
    }
    if ((uVar2 & 0x40) != 0) {
        global.0x18032f918 = 6;
    }
    return 1;
}

