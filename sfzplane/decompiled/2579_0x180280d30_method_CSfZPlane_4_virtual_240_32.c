
ulong method.CSfZPlane.4.virtual_240_32(uint64_t arg1,int64_t arg2,int64_t arg3)

{
    ulong *puVar1;
    int16_t iVar2;
    uint32_t uVar3;
    ulong uVar4;
    int16_t *piVar5;
    int64_t iVar6;
    int16_t *piVar7;
    int64_t iVar8;
    
    if (arg3 == 0) {
        return 0x80004003;
    }
    if (*(arg1 + 0xa0) <= arg2) {
        return 0x80070057;
    }
    iVar8 = (arg2 & 0xffffffffU) * 0xd0;
    iVar6 = *(arg1 + 0x98) + iVar8;
    if (*(iVar6 + 200) != 0) {
        return 1;
    }
    if (*(iVar6 + 0xb8) != 0) {
        if (*(iVar6 + 0xbc) < 0) {
            *(iVar6 + 0x54) = 0;
        }
        else {
            piVar5 = sym.sfzplane_x64.dll__SfGetString__YAPEB_WPEAUHSFLANG____I_Z(global.0x18032f470,*(iVar6 + 0xbc));
            piVar7 = iVar8 + 0x54 + *(arg1 + 0x98);
            do {
                iVar2 = *piVar5;
                piVar5 = piVar5 + 1;
                *piVar7 = iVar2;
                piVar7 = piVar7 + 1;
            } while (iVar2 != 0);
        }
        uVar3 = *(*(arg1 + 0x98) + 0xc0 + iVar8);
        if (uVar3 < 0) {
            *(*(arg1 + 0x98) + 0x14 + iVar8) = 0;
        }
        else {
            piVar5 = sym.sfzplane_x64.dll__SfGetString__YAPEB_WPEAUHSFLANG____I_Z(global.0x18032f470,uVar3);
            piVar7 = iVar8 + 0x14 + *(arg1 + 0x98);
            do {
                iVar2 = *piVar5;
                piVar5 = piVar5 + 1;
                *piVar7 = iVar2;
                piVar7 = piVar7 + 1;
            } while (iVar2 != 0);
        }
    }
    iVar6 = *(arg1 + 0x98);
    uVar4 = (iVar6 + iVar8)[1];
    *arg3 = *(iVar6 + iVar8);
    *(arg3 + 8) = uVar4;
    puVar1 = iVar6 + 0x10 + iVar8;
    uVar4 = puVar1[1];
    *(arg3 + 0x10) = *puVar1;
    *(arg3 + 0x18) = uVar4;
    puVar1 = iVar6 + 0x20 + iVar8;
    uVar4 = puVar1[1];
    *(arg3 + 0x20) = *puVar1;
    *(arg3 + 0x28) = uVar4;
    puVar1 = iVar6 + 0x30 + iVar8;
    uVar4 = puVar1[1];
    *(arg3 + 0x30) = *puVar1;
    *(arg3 + 0x38) = uVar4;
    puVar1 = iVar6 + 0x40 + iVar8;
    uVar4 = puVar1[1];
    *(arg3 + 0x40) = *puVar1;
    *(arg3 + 0x48) = uVar4;
    puVar1 = iVar6 + 0x50 + iVar8;
    uVar4 = puVar1[1];
    *(arg3 + 0x50) = *puVar1;
    *(arg3 + 0x58) = uVar4;
    puVar1 = iVar6 + 0x60 + iVar8;
    uVar4 = puVar1[1];
    *(arg3 + 0x60) = *puVar1;
    *(arg3 + 0x68) = uVar4;
    puVar1 = iVar6 + 0x70 + iVar8;
    uVar4 = puVar1[1];
    *(arg3 + 0x70) = *puVar1;
    *(arg3 + 0x78) = uVar4;
    puVar1 = iVar6 + 0x80 + iVar8;
    uVar4 = puVar1[1];
    *(arg3 + 0x80) = *puVar1;
    *(arg3 + 0x88) = uVar4;
    *(arg3 + 0x90) = *(iVar6 + 0x90 + iVar8);
    return 0;
}

