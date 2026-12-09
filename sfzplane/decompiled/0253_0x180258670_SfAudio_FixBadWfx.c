
bool sym.sfzplane_x64.dll_SfAudio_FixBadWfx(uint64_t arg1)

{
    uint16_t uVar1;
    uint32_t uVar2;
    bool bVar3;
    
    bVar3 = false;
    if (*arg1 == 1) {
        uVar1 = *(arg1 + 0xe);
        bVar3 = uVar1 == 0x14;
        if (bVar3) {
            uVar1 = 0x18;
            *(arg1 + 0xe) = 0x18;
        }
        uVar2 = (uVar1 >> 3) * *(arg1 + 2);
        if (uVar2 != *(arg1 + 0xc)) {
            *(arg1 + 0xc) = uVar2;
            return true;
        }
    }
    return bVar3;
}

