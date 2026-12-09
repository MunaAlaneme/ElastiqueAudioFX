
void sym.sfzplane_x64.dll_SFSMPTE_AddSMPTE(int64_t arg1,int64_t arg2)

{
    int iVar1;
    int iVar2;
    int iVar3;
    uint32_t uVar4;
    uint64_t uVar5;
    uint64_t uVar6;
    uint32_t uVar7;
    uint64_t uVar8;
    
    iVar2 = sym.sfzplane_x64.dll_SFSMPTE_SMPTEToFrameCount(arg1);
    iVar3 = sym.sfzplane_x64.dll_SFSMPTE_SMPTEToFrameCount(arg2);
    uVar7 = iVar2 + iVar3;
    //switch table (6 cases) at 0x1802566fc
    switch(*arg1) {
    case 1:
    case 5:
        iVar2 = (uVar7 / 0x278d00) * -0x278d00;
        break;
    case 2:
        iVar2 = (uVar7 / 0x2782e0) * -0x2782e0;
        break;
    case 3:
        iVar2 = (uVar7 / 0x20f580) * -0x20f580;
        break;
    case 4:
    case 6:
        iVar2 = (uVar7 / 0x1fa400) * -0x1fa400;
        break;
    default:
        goto code_r0x0001802566e2;
    }
    uVar7 = uVar7 + iVar2;
code_r0x0001802566e2:
    iVar2 = *arg1;
    if (iVar2 == 1) goto code_r0x000180255fd2;
    if (iVar2 == 3) {
        uVar5 = 0x19;
        uVar8 = 90000;
        uVar6 = 0x5dc;
        iVar2 = (uVar7 / 0x20f580) * -0x20f580;
        goto code_r0x000180255fe3;
    }
    if (iVar2 == 4) {
code_r0x000180255f76:
        uVar5 = 0x18;
        uVar8 = 0x15180;
        uVar6 = 0x5a0;
        iVar2 = (uVar7 / 0x1fa400) * -0x1fa400;
    }
    else {
        if (iVar2 != 5) {
            if (iVar2 == 6) goto code_r0x000180255f76;
            uVar7 = uVar7 % 0x2782e0;
            iVar2 = 0;
            while( true ) {
                iVar3 = (uVar7 / 0x1a5e0) * 0x6c;
                uVar4 = (uVar7 % 0x1a5e0) / 0x708;
                if (uVar4 != 0) {
                    iVar3 = iVar3 + (uVar4 - uVar4 / 10) * 2;
                }
                if (iVar3 == iVar2) break;
                uVar7 = uVar7 + (iVar3 - iVar2);
                iVar2 = iVar3;
            }
        }
code_r0x000180255fd2:
        uVar8 = 0x1a5e0;
        uVar6 = 0x708;
        uVar5 = 0x1e;
        iVar2 = (uVar7 / 0x278d00) * -0x278d00;
    }
code_r0x000180255fe3:
    iVar3 = (uVar7 + iVar2) / uVar8;
    uVar7 = (uVar7 + iVar2) - iVar3 * uVar8;
    uVar8 = uVar7 / uVar6;
    iVar2 = uVar8;
    uVar7 = uVar7 - iVar2 * uVar6;
    iVar1 = uVar7 / uVar5;
    uVar7 = uVar7 - iVar1 * uVar5;
    if ((((*arg1 == 2) && (uVar7 < 2)) && (iVar1 == 0)) && (iVar2 != (uVar8 / 10) * 10)) {
        uVar7 = 2;
    }
    *(arg1 + 4) = iVar3;
    *(arg1 + 8) = iVar2;
    *(arg1 + 0xc) = iVar1;
    *(arg1 + 0x10) = uVar7;
    return;
}

