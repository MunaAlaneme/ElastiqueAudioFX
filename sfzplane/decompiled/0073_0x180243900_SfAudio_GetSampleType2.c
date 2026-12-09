
uint sym.sfzplane_x64.dll_SfAudio_GetSampleType2(uint64_t arg1,uint64_t arg2)

{
    uint32_t uVar1;
    int iVar2;
    uint uVar3;
    
    iVar2 = arg2;
    uVar3 = 0;
    uVar1 = arg1;
    if (uVar1 < 0xfe02) {
        if ((uVar1 == 0xfe01) || (uVar1 == 1)) {
            if (iVar2 == 8) {
                uVar3 = 0x31;
                if (uVar1 == 1) {
                    uVar3 = 0x10;
                }
                return uVar3;
            }
            if (iVar2 == 0x10) {
                return 0x11;
            }
            if ((iVar2 - 0x14U & 0xfffffffb) == 0) {
                return 0x12;
            }
            if (iVar2 == 0x20) {
                return 0x13;
            }
        }
        else if (uVar1 == 3) {
            if (iVar2 == 0x20) {
                return 0x20;
            }
            if (iVar2 == 0x40) {
                return 0x21;
            }
        }
        else if ((uVar1 == 0xfe00) && ((iVar2 - 0x18U & 0xfffffff7) == 0)) {
            return 0x30;
        }
    }
    else if (uVar1 == 0xfe02) {
        if (iVar2 == 8) {
            uVar3 = 0x10;
        }
        else {
            if (iVar2 == 0x10) {
                return 0x40;
            }
            if (iVar2 == 0x18) {
                return 0x41;
            }
            if (iVar2 == 0x20) {
                return 0x42;
            }
        }
    }
    else if (uVar1 == 0xfe03) {
        if (iVar2 == 0x10) {
            return 0x80;
        }
        if (iVar2 == 0x18) {
            return 0x81;
        }
    }
    return uVar3;
}

