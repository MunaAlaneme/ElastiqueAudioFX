
void sym.sfzplane_x64.dll__SFSMPTE_DeccrementByFrame__YAXPEAU_smpteval__K_Z(int64_t arg1)

{
    int *piVar1;
    int iVar2;
    int iVar3;
    uint32_t uVar4;
    
    //void __cdecl SFSMPTE_DeccrementByFrame(struct _smpteval * __ptr64, unsigned long int)
    iVar2 = *arg1;
    iVar3 = *(arg1 + 0x10) + -1;
    *(arg1 + 0x10) = iVar3;
    if (iVar2 == 2) {
code_r0x0001802569ec:
        if (iVar3 < 0) {
            *(arg1 + 0xc) = *(arg1 + 0xc) + -1;
            iVar3 = 0x1d;
            *(arg1 + 0x10) = 0x1d;
        }
        if (-1 < *(arg1 + 0xc)) {
            return;
        }
        piVar1 = arg1 + 8;
        *piVar1 = *piVar1 + -1;
        uVar4 = *(arg1 + 8);
        *(arg1 + 0xc) = 0x3b;
        if (*piVar1 < 0) {
            uVar4 = 0x3b;
            *(arg1 + 8) = 0x3b;
            iVar2 = (*(arg1 + 4) & 0x1f) - 1;
            *(arg1 + 4) = iVar2;
            if (iVar2 < 0) {
                *(arg1 + 4) = 0x17;
            }
        }
        if (uVar4 == (uVar4 / 10) * 10) {
            return;
        }
        *(arg1 + 0x10) = iVar3 + 2;
        return;
    }
    if (iVar2 == 3) {
        if (-1 < iVar3) goto code_r0x0001802569b4;
        *(arg1 + 0x10) = 0x18;
    }
    else {
        if (iVar2 != 4) {
            if (iVar2 == 5) goto code_r0x0001802569ec;
            if (iVar2 != 6) {
                if (-1 < iVar3) goto code_r0x0001802569b4;
                *(arg1 + 0x10) = 0x1d;
                goto code_r0x0001802569b1;
            }
        }
        if (-1 < iVar3) goto code_r0x0001802569b4;
        *(arg1 + 0x10) = 0x17;
    }
code_r0x0001802569b1:
    *(arg1 + 0xc) = *(arg1 + 0xc) + -1;
code_r0x0001802569b4:
    if (*(arg1 + 0xc) < 0) {
        piVar1 = arg1 + 8;
        *piVar1 = *piVar1 + -1;
        *(arg1 + 0xc) = 0x3b;
        if (*piVar1 < 0) {
            *(arg1 + 8) = 0x3b;
            iVar2 = (*(arg1 + 4) & 0x1f) - 1;
            *(arg1 + 4) = iVar2;
            if (iVar2 < 0) {
                *(arg1 + 4) = 0x17;
                return;
            }
        }
    }
    return;
}

