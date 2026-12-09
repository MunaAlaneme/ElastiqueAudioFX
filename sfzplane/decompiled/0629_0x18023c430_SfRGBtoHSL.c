
uint32_t sym.sfzplane_x64.dll_SfRGBtoHSL(int64_t arg1)

{
    uint32_t uVar1;
    uint32_t uVar2;
    uint32_t uVar3;
    uint32_t uVar4;
    uint32_t uVar5;
    uint32_t uVar6;
    uint32_t uVar7;
    uint32_t uVar8;
    uint32_t uVar9;
    uint32_t uVar10;
    
    uVar2 = arg1 & 0xff;
    uVar6 = arg1 >> 8 & 0xff;
    uVar5 = arg1 >> 0x10 & 0xff;
    uVar1 = uVar6;
    if (uVar6 < uVar2) {
        uVar1 = uVar2;
    }
    uVar7 = uVar5;
    if (uVar5 < uVar1) {
        uVar7 = uVar1;
    }
    uVar1 = uVar6;
    if (uVar2 < uVar6) {
        uVar1 = uVar2;
    }
    uVar4 = uVar5;
    if (uVar1 < uVar5) {
        uVar4 = uVar1;
    }
    uVar1 = uVar4 + uVar7;
    uVar8 = uVar1 * 0xf0 + 0x100 >> 9;
    uVar4 = uVar7 - uVar4;
    if (uVar4 == 0) {
        uVar3 = 0;
        uVar2 = 0xa0;
    }
    else {
        uVar3 = 0x200 - uVar1;
        if (uVar8 < 0x79) {
            uVar3 = uVar1;
        }
        uVar3 = (uVar4 * 0xf0 + (uVar3 >> 1)) / uVar3;
        uVar1 = uVar4 >> 1;
        uVar10 = (((uVar7 - uVar2) * 0xf0) / 6 + uVar1) / uVar4;
        uVar9 = (((uVar7 - uVar6) * 0xf0) / 6 + uVar1) / uVar4;
        uVar4 = (((uVar7 - uVar5) * 0xf0) / 6 + uVar1) / uVar4;
        if (uVar2 == uVar7) {
            uVar1 = uVar4 - uVar9;
        }
        else {
            uVar1 = (uVar9 - uVar10) + 0xa0;
            if (uVar6 == uVar7) {
                uVar1 = (uVar10 - uVar4) + 0x50;
            }
        }
        uVar2 = uVar1 + 0xf0;
        if (-1 < uVar1) {
            uVar2 = uVar1;
        }
        if (0xf0 < uVar2) {
            uVar2 = uVar2 - 0xf0;
        }
    }
    return (uVar3 & 0xff) << 8 | (uVar8 & 0xff) << 0x10 | uVar2 & 0xff;
}

