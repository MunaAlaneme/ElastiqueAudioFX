
ulong sym.sfzplane_x64.dll_SfAudio_BitsFromSampleType(uint64_t arg1)

{
    ulong uVar1;
    
    uVar1 = 0;
    //switch table (51 cases) at 0x180243b24
    switch(arg1) {
    case 0x10:
    case 0x31:
        return 8;
    case 0x11:
    case 0x40:
        return 0x10;
    case 0x12:
    case 0x41:
        return 0x18;
    case 0x13:
    case 0x20:
    case 0x30:
    case 0x42:
        return 0x20;
    case 0x21:
        uVar1 = 0x40;
    }
    return uVar1;
}

