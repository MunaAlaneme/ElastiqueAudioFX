
ulong sym.sfzplane_x64.dll_SfAudio_BytesFromSampleType(uint64_t arg1)

{
    ulong uVar1;
    
    uVar1 = 0;
    //switch table (51 cases) at 0x180243bd4
    switch(arg1) {
    case 0x10:
    case 0x31:
        return 1;
    case 0x11:
    case 0x40:
        return 2;
    case 0x12:
    case 0x41:
        return 3;
    case 0x13:
    case 0x20:
    case 0x30:
    case 0x42:
        return 4;
    case 0x21:
        uVar1 = 8;
    }
    return uVar1;
}

