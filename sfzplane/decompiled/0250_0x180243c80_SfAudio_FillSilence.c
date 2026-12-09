
ulong sym.sfzplane_x64.dll_SfAudio_FillSilence(uint64_t arg1,int64_t arg2)

{
    uint16_t uVar1;
    uint32_t uVar2;
    int in_R8D;
    
    uVar2 = *(arg1 + 0xc) * in_R8D;
    if (uVar2 == 0) {
        return 0;
    }
    uVar1 = *arg1;
    if (uVar1 < 0xfe02) {
        if (0xfdff < uVar1) goto code_r0x000180243cc9;
        if (uVar1 != 1) {
            if (uVar1 != 3) {
                return 0x80004005;
            }
            goto code_r0x000180243cc9;
        }
    }
    else if (uVar1 != 0xfe02) {
        if (uVar1 != 0xfffe) {
            return 0x80004005;
        }
        if ((*(arg1 + 0x18) == global.0x1802cc360) && (*(arg1 + 0x20) == global.0x1802cc368)) {
            if (*(arg1 + 0xe) == 8) {
                sub.VCRUNTIME140.dll_memset(arg2,0x80,uVar2);
                return 0;
            }
        }
        else {
            if (global.0x1802cac68 != *(arg1 + 0x18)) {
                return 0;
            }
            if (global.0x1802cac70 != *(arg1 + 0x20)) {
                return 0;
            }
        }
        goto code_r0x000180243cc9;
    }
    if (*(arg1 + 0xe) == 8) {
        sub.VCRUNTIME140.dll_memset(arg2,0x80,uVar2);
        return 0;
    }
code_r0x000180243cc9:
    sub.VCRUNTIME140.dll_memset(arg2,0,uVar2);
    return 0;
}

