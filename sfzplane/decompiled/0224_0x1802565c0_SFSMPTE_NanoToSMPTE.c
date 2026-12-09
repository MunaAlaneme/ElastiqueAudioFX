
void sym.sfzplane_x64.dll_SFSMPTE_NanoToSMPTE(int64_t noname_0,int64_t arg1)

{
    int iVar1;
    int iVar2;
    uint32_t uVar3;
    uint64_t uVar4;
    uint64_t uVar5;
    uint64_t uVar6;
    uint32_t uVar7;
    uint64_t uVar8;
    int iVar9;
    double dVar10;
    
    iVar1 = *arg1;
    if (iVar1 == 2) {
code_r0x00018025660c:
        dVar10 = global.0x1802ce678;
    }
    else if (iVar1 == 3) {
        dVar10 = global.0x1802ce670;
    }
    else if (iVar1 == 4) {
        dVar10 = global.0x1802cac98;
    }
    else {
        if (iVar1 == 5) goto code_r0x00018025660c;
        if (iVar1 == 6) {
            dVar10 = global.0x1802ce668;
        }
        else {
            dVar10 = global.0x1802cd980;
        }
    }
    uVar4 = (noname_0 * dVar10) / global.0x1802cacb0 + *0x1802d71e8;
    iVar1 = *arg1;
    uVar8 = uVar4 & 0xffffffff;
    iVar9 = uVar4;
    if (iVar1 == 1) goto code_r0x000180255fd2;
    if (iVar1 == 3) {
        uVar4 = 0x19;
        uVar6 = 90000;
        uVar5 = 0x5dc;
        iVar1 = (uVar8 / 0x20f580) * -0x20f580;
        goto code_r0x000180255fe3;
    }
    if (iVar1 == 4) {
code_r0x000180255f76:
        uVar4 = 0x18;
        uVar6 = 0x15180;
        iVar1 = uVar8 * 0x2e85c09 >> 0x20;
        uVar5 = 0x5a0;
        iVar1 = ((iVar9 - iVar1 >> 1) + iVar1 >> 0x14) * -0x1fa400;
    }
    else {
        if (iVar1 != 5) {
            if (iVar1 == 6) goto code_r0x000180255f76;
            uVar7 = iVar9 + (uVar8 / 0x2782e0) * -0x2782e0;
            iVar1 = 0;
            while( true ) {
                uVar8 = uVar7;
                iVar9 = (uVar7 / 0x1a5e0) * 0x6c;
                uVar3 = (uVar7 % 0x1a5e0) / 0x708;
                if (uVar3 != 0) {
                    iVar9 = iVar9 + (uVar3 - uVar3 / 10) * 2;
                }
                if (iVar9 == iVar1) break;
                uVar7 = uVar7 + (iVar9 - iVar1);
                iVar1 = iVar9;
            }
        }
code_r0x000180255fd2:
        iVar9 = uVar8;
        uVar6 = 0x1a5e0;
        uVar5 = 0x708;
        uVar4 = 0x1e;
        iVar1 = (uVar8 / 0x278d00) * -0x278d00;
    }
code_r0x000180255fe3:
    iVar2 = (iVar9 + iVar1) / uVar6;
    uVar7 = (iVar9 + iVar1) - iVar2 * uVar6;
    uVar8 = uVar7 / uVar5;
    iVar1 = uVar8;
    uVar7 = uVar7 - iVar1 * uVar5;
    iVar9 = uVar7 / uVar4;
    uVar7 = uVar7 - iVar9 * uVar4;
    if ((((*arg1 == 2) && (uVar7 < 2)) && (iVar9 == 0)) && (iVar1 != (uVar8 / 10) * 10)) {
        uVar7 = 2;
    }
    *(arg1 + 4) = iVar2;
    *(arg1 + 8) = iVar1;
    *(arg1 + 0xc) = iVar9;
    *(arg1 + 0x10) = uVar7;
    return;
}

