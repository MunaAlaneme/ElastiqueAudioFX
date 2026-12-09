
ulong sym.sfzplane_x64.dll_riff64_ValidateChunkHeader(ulong noname_0,int64_t arg1)

{
    ulong uVar1;
    
    if ((arg1 & 0x800000007U) != 0) {
        return 0x8004e083;
    }
    uVar1 = 0;
    if (arg1 == 0) {
        uVar1 = 0x8004e082;
    }
    return uVar1;
}

