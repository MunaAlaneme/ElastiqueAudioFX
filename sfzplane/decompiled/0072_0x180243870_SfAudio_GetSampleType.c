
uint64_t sym.sfzplane_x64.dll_SfAudio_GetSampleType(int64_t arg1)

{
    uint16_t uVar1;
    uint16_t uVar2;
    uint64_t uVar3;
    uint32_t uVar4;
    
    uVar1 = *arg1;
    if (uVar1 == 0xfffe) {
        if (((global.0x1802cf7e2 != *(arg1 + 0x1a)) || (global.0x1802cf7ea != *(arg1 + 0x22))) ||
           (global.0x1802cf7ee != *(arg1 + 0x26))) {
            return 0;
        }
        uVar3 = sym.sfzplane_x64.dll_SfAudio_GetSampleType2(*(arg1 + 0x18),*(arg1 + 0xe));
        if ((uVar3 == 0x13) && (*(arg1 + 0x12) == 0x18)) {
            return 0x30;
        }
        return uVar3;
    }
    uVar2 = *(arg1 + 0xe);
    uVar3 = 0;
    if (uVar1 < 0xfe02) {
        if ((uVar1 == 0xfe01) || (uVar1 == 1)) {
            if (uVar2 == 8) {
                uVar4 = 0x31;
                if (uVar1 == 1) {
                    uVar4 = 0x10;
                }
                return uVar4;
            }
            if (uVar2 == 0x10) {
                return 0x11;
            }
            if ((uVar2 - 0x14 & 0xfffffffb) == 0) {
                return 0x12;
            }
            if (uVar2 == 0x20) {
                return 0x13;
            }
        }
        else if (uVar1 == 3) {
            if (uVar2 == 0x20) {
                return 0x20;
            }
            if (uVar2 == 0x40) {
                return 0x21;
            }
        }
        else if ((uVar1 == 0xfe00) && ((uVar2 - 0x18 & 0xfffffff7) == 0)) {
            return 0x30;
        }
    }
    else if (uVar1 == 0xfe02) {
        if (uVar2 == 8) {
            uVar3 = 0x10;
        }
        else {
            if (uVar2 == 0x10) {
                return 0x40;
            }
            if (uVar2 == 0x18) {
                return 0x41;
            }
            if (uVar2 == 0x20) {
                return 0x42;
            }
        }
    }
    else if (uVar1 == 0xfe03) {
        if (uVar2 == 0x10) {
            return 0x80;
        }
        if (uVar2 == 0x18) {
            return 0x81;
        }
    }
    return uVar3;
}

