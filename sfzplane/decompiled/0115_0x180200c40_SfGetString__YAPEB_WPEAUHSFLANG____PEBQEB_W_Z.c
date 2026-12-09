
uint16_t * sym.sfzplane_x64.dll__SfGetString__YAPEB_WPEAUHSFLANG____PEBQEB_W_Z(int64_t arg1,int64_t arg2)

{
    ushort uVar1;
    uint16_t *puVar2;
    uint16_t uVar3;
    int iVar4;
    int iVar5;
    int64_t iVar6;
    uint16_t *puVar7;
    uint64_t uVar8;
    uint32_t uVar9;
    uint32_t *puVar10;
    int64_t iVar11;
    uint32_t uVar12;
    uint32_t uVar13;
    
    //wchar_t const * __ptr64 __cdecl SfGetString(struct HSFLANG__ * __ptr64, wchar_t const * const __ptr64 const *
    //__ptr64)
    uVar1 = *(arg2 + 2);
    if (*(arg1 + 0x26c) < 1) {
        uVar13 = *(arg1 + 0x268);
        *(arg1 + 0x26c) = 1;
        if (uVar13 == 0) {
            uVar3 = (*_sym.imp.KERNEL32.dll_GetUserDefaultUILanguage)();
            uVar13 = uVar3;
        }
        uVar9 = 0;
        puVar10 = &global.wLanguage.0x180350000;
        do {
            iVar4 = sym.sfzplane_x64.dll_SfLang_GetConditionedLCID(*puVar10,0);
            uVar9 = uVar9 + 1;
            iVar5 = sym.sfzplane_x64.dll_SfLang_GetConditionedLCID(uVar13,0);
            if (iVar4 == iVar5) {
                *(arg1 + 0x26c) = uVar9;
                break;
            }
            puVar10 = puVar10 + 1;
        } while (uVar9 < 0x12);
    }
    uVar13 = *(arg1 + 0x26c);
    uVar9 = 1;
    if ((0 < uVar13) && (uVar12 = uVar1, uVar9 = uVar13, uVar12 < uVar13)) {
        uVar9 = uVar12;
    }
    iVar11 = uVar9;
    puVar2 = *(arg2 + iVar11 * 8);
    if (0xffff < puVar2) {
        return puVar2;
    }
    iVar6 = (*_sym.imp.KERNEL32.dll_FindResourceExW)
                      (*(arg1 + 0x260),6,(puVar2 >> 4) + 1,(&global.wLanguage.0x180350000)[iVar11 * 2]);
    if (((iVar6 != 0) && (iVar6 = (*_sym.imp.KERNEL32.dll_LoadResource)(*(arg1 + 0x260),iVar6), iVar6 != 0)) &&
       (puVar7 = (*_sym.imp.KERNEL32.dll_LockResource)(iVar6), puVar7 != NULL)) {
        if ((puVar2 & 0xf) != 0) {
            uVar8 = puVar2 & 0xf;
            do {
                puVar7 = puVar7 + *puVar7 + 1;
                uVar8 = uVar8 - 1;
            } while (uVar8 != 0);
        }
        uVar3 = *puVar7;
        puVar7 = puVar7 + 1;
        if (puVar7 != NULL) {
            uVar8 = uVar3;
            if (((uVar3 != 0) && (puVar7[uVar3 - 1] == 0)) && (uVar8 = uVar3, uVar3 != 0)) {
                uVar8 = uVar3 - 1;
            }
            if (puVar7[uVar8] == 0) goto code_r0x000180200dbf;
        }
    }
    puVar7 = *(arg2 + 8);
code_r0x000180200dbf:
    *(arg2 + iVar11 * 8) = puVar7;
    return puVar7;
}

