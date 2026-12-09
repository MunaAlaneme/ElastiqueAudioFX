
void sym.sfzplane_x64.dll_SpinnerInst_Move(int64_t arg1,int64_t arg2)

{
    int iVar1;
    int iVar2;
    uint uVar3;
    uint uVar4;
    uint uVar5;
    uint uVar6;
    bool bVar7;
    bool bVar8;
    int64_t iVar9;
    int *piVar10;
    uint32_t uVar11;
    int iVar12;
    int iVar13;
    uint32_t uVar14;
    int iVar15;
    int iVar16;
    uint32_t uVar17;
    uint32_t uVar18;
    
    uVar3 = *arg2;
    uVar4 = *(arg2 + 4);
    uVar5 = *(arg2 + 8);
    uVar6 = *(arg2 + 0xc);
    *(arg1 + 200) = uVar3;
    *(arg1 + 0xcc) = uVar4;
    *(arg1 + 0xd0) = uVar5;
    *(arg1 + 0xd4) = uVar6;
    iVar12 = *(arg2 + 0xc);
    iVar13 = *(arg2 + 8);
    iVar1 = *(arg2 + 4);
    iVar2 = *arg2;
    uVar18 = *(arg1 + 0xd0) - *(arg1 + 200);
    uVar17 = *(arg1 + 0xd4) - *(arg1 + 0xcc);
    iVar16 = 6;
    *(arg1 + 0xdc) = 2;
    iVar15 = 6;
    if (*(arg1 + 0x30) == 0) {
        iVar15 = 0xc;
    }
    uVar14 = *arg1 & 0x30;
    if (uVar14 == 0) {
        uVar11 = 1;
    }
    else {
        uVar11 = *arg1 >> 0xe & 1;
    }
    *(arg1 + 0x30) = uVar14 == 0;
    *(arg1 + 0x34) = uVar11;
    iVar9 = sym.sfzplane_x64.dll_XPTheme_GetDefault(uVar3,uVar14,iVar13 - iVar2,iVar12 - iVar1);
    if (iVar9 != 0) {
        piVar10 = sym.sfzplane_x64.dll_XPTheme_GetDefault();
        if ((*piVar10 != 0) && (bVar8 = true, *(global.0x18033d330 + 0x70) != 0)) goto code_r0x000180227eb7;
    }
    bVar8 = false;
code_r0x000180227eb7:
    bVar7 = false;
    if ((*arg1 & 0x2000) == 0) {
        bVar7 = bVar8;
    }
    if (bVar7) {
        iVar15 = 0x14;
        if (*(arg1 + 0x30) != 0) {
            iVar15 = 0x12;
        }
        iVar16 = 4;
    }
    if (*(arg1 + 0x2c) == 0) {
        iVar12 = 6;
    }
    else {
        iVar12 = iVar15;
        iVar15 = 6;
    }
    if (*(arg1 + 0x44) != 0) {
        iVar13 = *(arg1 + 0xdc) * 2;
        iVar15 = iVar15 + iVar13;
        iVar12 = iVar12 + iVar13;
    }
    if ((uVar18 < iVar15) || (uVar17 < iVar12)) {
        *(arg1 + 0x30) = 1;
        *(arg1 + 0x34) = 1;
    }
    *(arg1 + 0xe0) = *(arg1 + 200);
    *(arg1 + 0xe8) = *(arg1 + 0xd0);
    if (*(arg1 + 0x2c) == 0) {
        iVar12 = 0;
        if (*(arg1 + 0x30) == 0) {
            iVar12 = iVar16;
        }
        iVar13 = iVar12 + -1;
        if ((uVar18 & 1) == 0) {
            iVar13 = iVar12;
        }
        iVar12 = ((*(arg1 + 0xd0) - iVar13) + *(arg1 + 200)) / 2;
        *(arg1 + 0xe0) = iVar12;
        *(arg1 + 0xe8) = iVar12 + iVar13;
    }
    else {
        iVar12 = 0;
        if (*(arg1 + 0x30) == 0) {
            iVar12 = iVar16;
        }
        iVar13 = iVar12 + -1;
        if ((uVar17 & 1) == 0) {
            iVar13 = iVar12;
        }
        iVar12 = ((*(arg1 + 0xd4) + *(arg1 + 0xcc)) - iVar13) / 2;
        *(arg1 + 0xe4) = iVar12;
        *(arg1 + 0xec) = iVar12 + iVar13;
    }
    iVar12 = *(arg1 + 0x70);
    if (iVar12 < *(arg1 + 0x68)) {
        *(arg1 + 0x70) = *(arg1 + 0x68);
    }
    else {
        if (*(arg1 + 0x6c) < iVar12) {
            iVar12 = *(arg1 + 0x6c);
        }
        *(arg1 + 0x70) = iVar12;
    }
    return;
}

