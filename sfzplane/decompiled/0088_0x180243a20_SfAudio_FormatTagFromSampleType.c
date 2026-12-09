
ulong sym.sfzplane_x64.dll_SfAudio_FormatTagFromSampleType(uint64_t arg1)

{
    ulong uVar1;
    
    uVar1 = 0;
    //switch table (51 cases) at 0x180243a74
    switch(arg1) {
    case 0x10:
    case 0x11:
    case 0x12:
    case 0x13:
        return 1;
    case 0x20:
    case 0x21:
        return 3;
    case 0x30:
        return 0xfe00;
    case 0x31:
        return 0xfe01;
    case 0x40:
    case 0x41:
    case 0x42:
        uVar1 = 0xfe02;
    }
    return uVar1;
}

