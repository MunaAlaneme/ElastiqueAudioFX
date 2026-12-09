
ulong fcn.180217500(int64_t arg1)

{
    int iVar1;
    uint32_t uVar2;
    uint uVar3;
    int64_t iVar4;
    int64_t iVar5;
    uint32_t uVar6;
    uint uVar7;
    int aiStackX_8 [2];
    
    uVar7 = 0;
    if (*(arg1 + 0x88) < 9) {
        iVar5 = *(*(arg1 + 0x88) * 0x60 + 0x180325c30);
        if (iVar5 == 0) {
            iVar5 = 0;
        }
        else {
            iVar5 = *(iVar5 + 8);
        }
        if (iVar5 != 0) {
            aiStackX_8[0] = 0;
            iVar1 = sub.gdiplus.dll_GdipGetImageHeight(*(iVar5 + 8),aiStackX_8);
            if (iVar1 != 0) {
                *(iVar5 + 0x10) = iVar1;
            }
            if ((*(arg1 + 0x2c) != aiStackX_8[0]) &&
               (uVar2 = *(arg1 + 0x2c) - aiStackX_8[0], uVar6 = uVar2 >> 0x1f, (uVar2 ^ uVar6) - uVar6 < 2)) {
                *(arg1 + 0x2c) = aiStackX_8[0];
                (*_sym.imp.USER32.dll_SetWindowPos)(*(arg1 + 0x20),0,0,0,*(arg1 + 0x28),aiStackX_8[0],6);
            }
        }
    }
    uVar2 = *(arg1 + 0x88);
    iVar5 = uVar2;
    if (uVar2 < 9) {
        iVar4 = *(iVar5 * 0x60 + 0x180325c30);
        if ((((iVar4 == 0) || (*(iVar4 + 8) == 0)) || (iVar4 = *(iVar5 * 0x60 + 0x180325c38), iVar4 == 0)) ||
           (uVar3 = 1, *(iVar4 + 8) == 0)) goto code_r0x0001802175e7;
    }
    else {
code_r0x0001802175e7:
        uVar3 = 0;
    }
    *(arg1 + 0xb4) = uVar3;
    if (uVar2 < 9) {
        iVar4 = *(iVar5 * 0x60 + 0x180325c30);
        if (iVar4 == 0) {
            iVar4 = 0;
        }
        else {
            iVar4 = *(iVar4 + 8);
        }
        if (iVar4 != 0) {
            iVar4 = *(iVar5 * 0x60 + 0x180325c50);
            if (iVar4 == 0) {
                iVar4 = 0;
            }
            else {
                iVar4 = *(iVar4 + 8);
            }
            uVar3 = 1;
            if (iVar4 != 0) goto code_r0x000180217633;
        }
    }
    uVar3 = 0;
code_r0x000180217633:
    *(arg1 + 0xb8) = uVar3;
    if ((uVar2 < 9) && (iVar4 = *(iVar5 * 0x60 + 0x180325c48), iVar4 != 0)) {
        iVar4 = *(iVar4 + 8);
    }
    else {
        iVar4 = 0;
    }
    if ((iVar4 != 0) || (((uVar2 < 9 && (iVar5 = *(iVar5 * 0x60 + 0x180325c58), iVar5 != 0)) && (*(iVar5 + 8) != 0))))
    {
        uVar7 = 1;
    }
    *(arg1 + 0xbc) = uVar7;
    fcn.180218740(arg1);
    if (*(arg1 + 0x88) == 6) {
        fcn.1802106b0(arg1 + 0x58,*(arg1 + 0x20),0xffff0000);
    }
    return 1;
}

