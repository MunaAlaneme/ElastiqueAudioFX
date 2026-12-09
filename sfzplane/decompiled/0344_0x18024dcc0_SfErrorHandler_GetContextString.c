
uint16_t * sym.sfzplane_x64.dll_SfErrorHandler_GetContextString(uint64_t arg1)

{
    ushort uVar1;
    uint16_t *puVar2;
    uint16_t uVar3;
    int iVar4;
    int iVar5;
    uint32_t uVar6;
    int64_t iVar7;
    uint16_t *puVar8;
    void *pvVar9;
    uint64_t uVar10;
    uint32_t *puVar11;
    uint32_t uVar12;
    int64_t iVar13;
    uint32_t uVar14;
    
    uVar10 = global.0x18032f470;
    if (0xffff < arg1) {
        return arg1;
    }
    uVar6 = 0;
    puVar11 = 0x180327960;
    do {
        if (arg1 == *puVar11) {
            pvVar9 = (&global.0x180327968)[uVar6 * 2];
            goto code_r0x000180200c40;
        }
        uVar6 = uVar6 + 1;
        puVar11 = puVar11 + 4;
    } while (uVar6 < 0x3b);
    pvVar9 = global.0x180327968;
code_r0x000180200c40:
    uVar1 = *(pvVar9 + 2);
    if (*(global.0x18032f470 + 0x26c) < 1) {
        uVar6 = *(global.0x18032f470 + 0x268);
        *(global.0x18032f470 + 0x26c) = 1;
        if (uVar6 == 0) {
            uVar3 = (*_sym.imp.KERNEL32.dll_GetUserDefaultUILanguage)();
            uVar6 = uVar3;
        }
        uVar12 = 0;
        puVar11 = &global.wLanguage.0x180350000;
        do {
            iVar4 = sym.sfzplane_x64.dll_SfLang_GetConditionedLCID(*puVar11,0);
            uVar12 = uVar12 + 1;
            iVar5 = sym.sfzplane_x64.dll_SfLang_GetConditionedLCID(uVar6,0);
            if (iVar4 == iVar5) {
                *(uVar10 + 0x26c) = uVar12;
                break;
            }
            puVar11 = puVar11 + 1;
        } while (uVar12 < 0x12);
    }
    uVar6 = *(uVar10 + 0x26c);
    uVar12 = 1;
    if ((0 < uVar6) && (uVar14 = uVar1, uVar12 = uVar6, uVar14 < uVar6)) {
        uVar12 = uVar14;
    }
    iVar13 = uVar12;
    puVar2 = *(pvVar9 + iVar13 * 8);
    if (0xffff < puVar2) {
        return puVar2;
    }
    iVar7 = (*_sym.imp.KERNEL32.dll_FindResourceExW)
                      (*(uVar10 + 0x260),6,(puVar2 >> 4) + 1,(&global.wLanguage.0x180350000)[iVar13 * 2]);
    if (((iVar7 != 0) && (iVar7 = (*_sym.imp.KERNEL32.dll_LoadResource)(*(uVar10 + 0x260),iVar7), iVar7 != 0)) &&
       (puVar8 = (*_sym.imp.KERNEL32.dll_LockResource)(iVar7), puVar8 != NULL)) {
        if ((puVar2 & 0xf) != 0) {
            uVar10 = puVar2 & 0xf;
            do {
                puVar8 = puVar8 + *puVar8 + 1;
                uVar10 = uVar10 - 1;
            } while (uVar10 != 0);
        }
        uVar3 = *puVar8;
        puVar8 = puVar8 + 1;
        if (puVar8 != NULL) {
            uVar10 = uVar3;
            if (((uVar3 != 0) && (puVar8[uVar3 - 1] == 0)) && (uVar10 = uVar3, uVar3 != 0)) {
                uVar10 = uVar3 - 1;
            }
            if (puVar8[uVar10] == 0) goto code_r0x000180200dbf;
        }
    }
    puVar8 = *(pvVar9 + 8);
code_r0x000180200dbf:
    *(pvVar9 + iVar13 * 8) = puVar8;
    return puVar8;
}

