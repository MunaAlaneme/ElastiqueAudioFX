
uint64_t sym.sfzplane_x64.dll_SfSysColorsAlphaBlend(int64_t arg1,COLORREF crColor)

{
    uint32_t uVar1;
    uint64_t uVar2;
    int iVar3;
    uint32_t uVar4;
    uint32_t uVar5;
    uint32_t uVar6;
    uint32_t uVar7;
    
    uVar2 = sym.sfzplane_x64.dll_SfGetUIColor(arg1 & 0xff,crColor);
    if (arg1 >> 0x10 != '\0') {
        uVar1 = sym.sfzplane_x64.dll_SfGetUIColor(arg1 >> 8 & 0xff,crColor);
        uVar7 = arg1 >> 0x10 & 0xff;
        iVar3 = ((uVar2 & 0xff) - (uVar1 & 0xff)) * uVar7 + 0x80;
        uVar4 = ((iVar3 >> 8) + iVar3 >> 8) + (uVar1 & 0xff);
        if (uVar4 < 0) {
            uVar6 = 0;
        }
        else {
            uVar6 = uVar4 & 0xff;
            if (0xff < uVar4) {
                uVar6 = 0xff;
            }
        }
        uVar4 = uVar1 >> 8 & 0xff;
        iVar3 = ((uVar2 >> 8 & 0xff) - uVar4) * uVar7 + 0x80;
        uVar4 = ((iVar3 >> 8) + iVar3 >> 8) + uVar4;
        if (uVar4 < 0) {
            uVar5 = 0;
        }
        else {
            uVar5 = uVar4 & 0xff;
            if (0xff < uVar4) {
                uVar5 = 0xff;
            }
        }
        uVar1 = uVar1 >> 0x10 & 0xff;
        iVar3 = ((uVar2 >> 0x10 & 0xff) - uVar1) * uVar7 + 0x80;
        uVar1 = ((iVar3 >> 8) + iVar3 >> 8) + uVar1;
        if (uVar1 < 0) {
            uVar4 = 0;
        }
        else {
            uVar4 = uVar1 & 0xff;
            if (0xff < uVar1) {
                uVar4 = 0xff;
            }
        }
        uVar2 = uVar5 << 8 | uVar4 << 0x10 | uVar6;
    }
    return uVar2;
}

