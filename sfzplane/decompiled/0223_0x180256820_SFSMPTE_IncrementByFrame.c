
void sym.sfzplane_x64.dll_SFSMPTE_IncrementByFrame(uint64_t arg1,int64_t arg2)

{
    int iVar1;
    uint32_t uVar2;
    uint32_t uVar3;
    bool bVar4;
    bool bVar5;
    
    uVar3 = *(arg1 + 0x10) + 1;
    *(arg1 + 0x10) = uVar3;
    iVar1 = *arg1;
    if (iVar1 == 2) {
        uVar2 = *(arg1 + 0xc);
        if (0x1d < uVar3) {
            uVar2 = uVar2 + 1;
            *(arg1 + 0x10) = 0;
            *(arg1 + 0xc) = uVar2;
            uVar3 = 0;
        }
        if (0x3b < uVar2) {
            *(arg1 + 8) = *(arg1 + 8) + 1;
            uVar2 = *(arg1 + 8);
            *(arg1 + 0xc) = 0;
            if (uVar2 != (uVar2 / 10) * 10) {
                *(arg1 + 0x10) = uVar3 + 2;
            }
            if (0x3b < uVar2) {
                *(arg1 + 8) = 0;
                uVar3 = (*(arg1 + 4) & 0x1f) + 1;
                if (0x17 < uVar3) {
                    uVar3 = 0;
                }
                *(arg1 + 4) = uVar3;
            }
        }
    }
    else {
        if (iVar1 == 3) {
            bVar4 = uVar3 < 0x18;
            bVar5 = uVar3 == 0x18;
        }
        else if ((iVar1 == 4) || (iVar1 == 6)) {
            bVar4 = uVar3 < 0x17;
            bVar5 = uVar3 == 0x17;
        }
        else {
            bVar4 = uVar3 < 0x1d;
            bVar5 = uVar3 == 0x1d;
        }
        if (!bVar4 && !bVar5) {
            *(arg1 + 0xc) = *(arg1 + 0xc) + 1;
            *(arg1 + 0x10) = 0;
        }
        if (0x3b < *(arg1 + 0xc)) {
            *(arg1 + 8) = *(arg1 + 8) + 1;
            *(arg1 + 0xc) = 0;
            if (0x3b < *(arg1 + 8)) {
                *(arg1 + 8) = 0;
                uVar3 = (*(arg1 + 4) & 0x1f) + 1;
                *(arg1 + 4) = uVar3;
                if (0x17 < uVar3) {
                    *(arg1 + 4) = 0;
                    return;
                }
            }
        }
    }
    return;
}

