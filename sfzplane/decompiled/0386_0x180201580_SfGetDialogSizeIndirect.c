
//WARNING: Removing unreachable block (ram,0x0001802016d1)

ulong sym.sfzplane_x64.dll_SfGetDialogSizeIndirect(ulong noname_0,int64_t arg1,int64_t arg2)

{
    int64_t iVar1;
    uint16_t *puVar2;
    int16_t iVar3;
    uint32_t uVar4;
    uint uVar5;
    int64_t iVar6;
    uint64_t uVar7;
    uint64_t *puVar8;
    uint64_t uVar9;
    uint16_t *arg1_00;
    uint64_t arg4;
    bool bVar10;
    uint uStackX_14;
    
    uVar4 = *arg1;
    bVar10 = uVar4 != 0xffff0001;
    if (!bVar10) {
        uVar4 = *(arg1 + 0xc);
        arg1 = arg1 + 8;
    }
    if (((uVar4 >> 6 & 1) != 0) && (iVar6 = (*_sym.imp.USER32.dll_GetDC)(0), iVar6 != 0)) {
        uVar9 = 0xffffffffffffffff;
        if (*(arg1 + 0x12) == 0) {
            uVar7 = 1;
        }
        else if (*(arg1 + 0x12) == -1) {
            uVar7 = 2;
        }
        else if (arg1 + 0x14 == 0) {
            uVar7 = 0;
        }
        else {
            uVar7 = 0xffffffffffffffff;
            do {
                uVar7 = uVar7 + 1;
            } while (*(arg1 + 0x14 + uVar7 * 2) != 0);
        }
        iVar6 = (uVar7 & 0xffffffff) + 9;
        iVar3 = *(arg1 + iVar6 * 2);
        iVar6 = arg1 + iVar6 * 2;
        if (iVar3 == 0) {
            uVar7 = 1;
        }
        else if (iVar3 == -1) {
            uVar7 = 2;
        }
        else if (iVar6 + 2 == 0) {
            uVar7 = 0;
        }
        else {
            uVar7 = 0xffffffffffffffff;
            do {
                uVar7 = uVar7 + 1;
            } while (*(iVar6 + 2 + uVar7 * 2) != 0);
        }
        iVar1 = iVar6 + (uVar7 & 0xffffffff) * 2;
        if (*(iVar6 + (uVar7 & 0xffffffff) * 2) == 0) {
            uVar9 = 1;
        }
        else {
            iVar6 = iVar1 + 2;
            if (iVar6 == 0) {
                uVar9 = 0;
            }
            else {
                do {
                    uVar9 = uVar9 + 1;
                } while (*(iVar6 + uVar9 * 2) != 0);
            }
        }
        uVar7 = 400;
        arg4 = 0xff01;
        puVar2 = iVar1 + (uVar9 & 0xffffffff) * 2;
        arg1_00 = puVar2 + 1;
        if (!bVar10) {
            uVar7 = *arg1_00;
            arg4 = *(puVar2 + 5);
            arg1_00 = puVar2 + 3;
        }
        sym.sfzplane_x64.dll_SfGetDialogUnitsForFont(arg1_00,*puVar2,uVar7,arg4);
    }
    puVar8 = sym.sfzplane_x64.dll_SfGetUIFontSize(100);
    uStackX_14 = *puVar8 >> 0x20;
    uVar5 = (*_sym.imp.KERNEL32.dll_MulDiv)(*(arg1 + 0xe),*puVar8 & 0xffffffff,4);
    *arg2 = uVar5;
    uVar5 = (*_sym.imp.KERNEL32.dll_MulDiv)(*(arg1 + 0x10),uStackX_14,8);
    *(arg2 + 4) = uVar5;
    return 1;
}

