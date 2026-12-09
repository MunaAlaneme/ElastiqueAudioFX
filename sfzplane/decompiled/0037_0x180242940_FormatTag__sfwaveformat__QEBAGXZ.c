
ushort sym.sfzplane_x64.dll__FormatTag__sfwaveformat__QEBAGXZ(int64_t arg1)

{
    ushort uVar1;
    
    //public: unsigned short int __cdecl _sfwaveformat::FormatTag(void)const __ptr64
    if ((*(arg1 + 0x18) & 8) != 0) {
        return *(arg1 + 0x1c);
    }
    uVar1 = 0;
    switch(*(arg1 + 4)) {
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

