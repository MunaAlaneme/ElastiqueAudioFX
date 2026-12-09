
ushort sym.sfzplane_x64.dll__BitsPerSample__sfwaveformat__QEBAGXZ(int64_t arg1)

{
    ushort uVar1;
    
    //public: unsigned short int __cdecl _sfwaveformat::BitsPerSample(void)const __ptr64
    if ((*(arg1 + 0x18) & 8) != 0) {
        return *(arg1 + 0x1e);
    }
    uVar1 = 0;
    switch(*(arg1 + 4)) {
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

