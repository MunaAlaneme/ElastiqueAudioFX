
void fcn.180227e10(uint64_t arg1)

{
    int iVar1;
    bool bVar2;
    bool bVar3;
    int64_t iVar4;
    int *piVar5;
    uint32_t uVar6;
    int iVar7;
    int iVar8;
    uint32_t uVar9;
    int iVar10;
    uint32_t uVar11;
    uint32_t uVar12;
    
    uVar12 = *(arg1 + 0xd0) - *(arg1 + 200);
    uVar11 = *(arg1 + 0xd4) - *(arg1 + 0xcc);
    iVar8 = 6;
    *(arg1 + 0xdc) = 2;
    iVar10 = 6;
    if (*(arg1 + 0x30) == 0) {
        iVar10 = 0xc;
    }
    uVar9 = *arg1 & 0x30;
    if (uVar9 == 0) {
        uVar6 = 1;
    }
    else {
        uVar6 = *arg1 >> 0xe & 1;
    }
    *(arg1 + 0x30) = uVar9 == 0;
    *(arg1 + 0x34) = uVar6;
    iVar4 = sym.sfzplane_x64.dll_XPTheme_GetDefault();
    if (iVar4 != 0) {
        piVar5 = sym.sfzplane_x64.dll_XPTheme_GetDefault();
        if ((*piVar5 != 0) && (bVar3 = true, *(global.0x18033d330 + 0x70) != 0)) goto code_r0x000180227eb7;
    }
    bVar3 = false;
code_r0x000180227eb7:
    bVar2 = false;
    if ((*arg1 & 0x2000) == 0) {
        bVar2 = bVar3;
    }
    if (bVar2) {
        iVar10 = 0x14;
        if (*(arg1 + 0x30) != 0) {
            iVar10 = 0x12;
        }
        iVar8 = 4;
    }
    if (*(arg1 + 0x2c) == 0) {
        iVar7 = 6;
    }
    else {
        iVar7 = iVar10;
        iVar10 = 6;
    }
    if (*(arg1 + 0x44) != 0) {
        iVar1 = *(arg1 + 0xdc) * 2;
        iVar10 = iVar10 + iVar1;
        iVar7 = iVar7 + iVar1;
    }
    if ((uVar12 < iVar10) || (uVar11 < iVar7)) {
        *(arg1 + 0x30) = 1;
        *(arg1 + 0x34) = 1;
    }
    *(arg1 + 0xe0) = *(arg1 + 200);
    *(arg1 + 0xe8) = *(arg1 + 0xd0);
    if (*(arg1 + 0x2c) == 0) {
        iVar10 = 0;
        if (*(arg1 + 0x30) == 0) {
            iVar10 = iVar8;
        }
        iVar8 = iVar10 + -1;
        if ((uVar12 & 1) == 0) {
            iVar8 = iVar10;
        }
        iVar10 = ((*(arg1 + 0xd0) - iVar8) + *(arg1 + 200)) / 2;
        *(arg1 + 0xe0) = iVar10;
        *(arg1 + 0xe8) = iVar10 + iVar8;
    }
    else {
        iVar10 = 0;
        if (*(arg1 + 0x30) == 0) {
            iVar10 = iVar8;
        }
        iVar8 = iVar10 + -1;
        if ((uVar11 & 1) == 0) {
            iVar8 = iVar10;
        }
        iVar10 = ((*(arg1 + 0xd4) + *(arg1 + 0xcc)) - iVar8) / 2;
        *(arg1 + 0xe4) = iVar10;
        *(arg1 + 0xec) = iVar10 + iVar8;
    }
    iVar10 = *(arg1 + 0x70);
    if (iVar10 < *(arg1 + 0x68)) {
        *(arg1 + 0x70) = *(arg1 + 0x68);
    }
    else {
        if (*(arg1 + 0x6c) < iVar10) {
            iVar10 = *(arg1 + 0x6c);
        }
        *(arg1 + 0x70) = iVar10;
    }
    return;
}

