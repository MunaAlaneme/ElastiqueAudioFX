
//WARNING: Variable defined which should be unmapped: var_10h
//WARNING: Variable defined which should be unmapped: var_bp_20h

void sym.sfzplane_x64.dll_SFSMPTE_TextToSMPTE(uint64_t arg1,int64_t arg2)

{
    uint16_t *puVar1;
    int16_t *s2;
    uint16_t uVar2;
    bool bVar3;
    int iVar4;
    int iVar5;
    uint uVar6;
    int64_t iVar7;
    uint64_t *puVar8;
    uint64_t *puVar9;
    int16_t iVar10;
    uint64_t uVar11;
    uint64_t *arg1_00;
    uchar *puVar12;
    int64_t iVar13;
    uint32_t uVar14;
    size_t n;
    int64_t iVar15;
    int16_t *piVar16;
    uint32_t uVar17;
    int64_t var_8h;
    int64_t var_10h;
    int64_t var_bp_20h;
    int64_t var_50h;
    int64_t var_58h;
    int64_t var_60h;
    ulong uStack_70;
    uchar auStack_68 [32];
    ulong uStack_48;
    uint *puStack_40;
    uint64_t uStack_38;
    
    uStack_38 = global.hTemplateFile.0x180327f38 ^ &uStack_48;
    if (arg1 == 0) {
        iVar13 = 0;
    }
    else {
        iVar13 = -1;
        do {
            iVar13 = iVar13 + 1;
        } while (*(arg1 + iVar13 * 2) != 0);
    }
    uVar17 = iVar13 + 1;
    uVar11 = uVar17;
    n = uVar17 * 8;
    uStack_70 = 0x180256255;
    puStack_40 = arg2;
    iVar7 = fcn.1802a2b80();
    iVar7 = -iVar7;
    arg1_00 = auStack_68 + iVar7 + 0x20;
    *(auStack_68 + iVar7 + -8) = 0x180256267;
    sub.VCRUNTIME140.dll_memset(arg1_00,0,n);
    puVar12 = auStack_68 + iVar7;
    uVar6 = *arg2;
    *arg2 = 0;
    *(arg2 + 8) = 0;
    *(arg2 + 0x10) = 0;
    *arg2 = uVar6;
    if (0 < uVar17) {
        *(auStack_68 + iVar7 + -8) = 0x180256294;
        (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(arg1_00,iVar13 + 1,arg1,0xffffffffffffffff);
        puVar12 = auStack_68 + iVar7;
    }
    bVar3 = false;
    if (uVar17 != 0) {
        do {
            iVar5 = uVar11;
            uVar17 = iVar5 - 1;
            *(puVar12 + -8) = 0x1802562be;
            uStack_48._0_4_ = fcn.1801f7820(arg1_00);
            puVar1 = arg1_00 + uVar17 * 2;
            uVar2 = *puVar1;
            uStack_48._0_4_ = uStack_48 + 1;
            *(puVar12 + -8) = 0x1802562d4;
            iVar4 = (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_iswdigit)(uVar2);
            if (iVar4 != 0) break;
            uVar2 = *puVar1;
            *(puVar12 + -8) = 0x1802562e2;
            iVar4 = (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_iswdigit)(uVar2);
            if ((iVar4 == 0) && ((*puVar1 & 0xffdf) != 0)) {
                piVar16 = arg1_00 + uVar11 * 2;
                uVar14 = uStack_48 - uVar17;
                *(puVar12 + -8) = 0x180256312;
                sub.VCRUNTIME140.dll_memmove(arg1_00 + (iVar5 + 2) * 2,piVar16,uVar14 * 2);
                *puVar1 = 0x20;
                *piVar16 = 0x30;
                bVar3 = true;
                *(arg1_00 + (iVar5 + 1) * 2) = 0x20;
            }
            else if ((*puVar1 == 0x20) && (!bVar3)) {
                *puVar1 = 0;
            }
            uVar11 = uVar17;
        } while (uVar17 != 0);
        arg2 = puStack_40;
    }
    iVar10 = *arg1_00;
    puVar9 = arg1_00;
    while (iVar13 = -1, iVar10 != 0) {
        *(puVar12 + -8) = 0x18025636a;
        iVar4 = (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_iswdigit)(iVar10);
        if (iVar4 == 0) {
            *puVar9 = 0x20;
            iVar10 = 0x20;
        }
        else {
            iVar10 = *puVar9;
        }
        puVar8 = puVar9 + 2;
        if (iVar10 == 0) {
            puVar8 = puVar9;
        }
        puVar9 = puVar8;
        iVar10 = *puVar8;
    }
    do {
        iVar15 = iVar13;
        iVar13 = iVar15 + 1;
    } while (*(auStack_68 + iVar15 * 2 + iVar7 + 0x22) != 0);
    uVar17 = iVar15 + 2;
    iVar4 = 0;
    if (uVar17 != 0) {
        piVar16 = arg1_00 + uVar17 * 2;
        uVar14 = uVar17;
        do {
            iVar10 = piVar16[-1];
            piVar16 = piVar16 + -1;
            uVar11 = uVar14;
            uVar14 = uVar14 - 1;
            *(puVar12 + -8) = 0x1802563e7;
            iVar5 = (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_iswdigit)(iVar10);
            if (iVar5 == 0) {
                iVar4 = 0;
            }
            else if (iVar4 == 2) {
                s2 = arg1_00 + uVar11 * 2;
                iVar4 = 1;
                *(puVar12 + -8) = 0x180256411;
                sub.VCRUNTIME140.dll_memmove(piVar16 + ((iVar15 + 4) - uVar17),s2,((uVar17 - uVar14) + 1) * 2);
                *s2 = 0x20;
            }
            else {
                iVar4 = iVar4 + 1;
            }
        } while (uVar14 != 0);
        arg2 = puStack_40;
    }
    iVar10 = *arg1_00;
    iVar4 = 0;
    while( true ) {
        *(puVar12 + -8) = 0x18025643c;
        iVar5 = (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_iswspace)(iVar10);
        while (iVar5 != 0) {
            puVar9 = arg1_00 + 2;
            if (*arg1_00 == 0) {
                puVar9 = arg1_00;
            }
            uVar11 = *puVar9;
            *(puVar12 + -8) = 0x180256457;
            iVar5 = (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_iswspace)(uVar11);
            arg1_00 = puVar9;
        }
        if (*arg1_00 == 0) break;
        *(puVar12 + -8) = 0x18025646a;
        uVar6 = sym.sfzplane_x64.dll_SfTextToDWordToken(arg1_00,0);
        *(arg2 + 4) = *(arg2 + 8);
        *(arg2 + 8) = *(arg2 + 0xc);
        *(arg2 + 0xc) = *(arg2 + 0x10);
        *(arg2 + 0x10) = uVar6;
        uVar11 = *arg1_00;
        *(puVar12 + -8) = 0x18025648f;
        iVar5 = (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_iswdigit)(uVar11);
        while (iVar5 != 0) {
            puVar9 = arg1_00 + 2;
            if (*arg1_00 == 0) {
                puVar9 = arg1_00;
            }
            uVar11 = *puVar9;
            *(puVar12 + -8) = 0x1802564b7;
            iVar5 = (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_iswdigit)(uVar11);
            arg1_00 = puVar9;
        }
        iVar10 = *arg1_00;
        if ((iVar10 == 0) || (iVar4 = iVar4 + 1, 3 < iVar4)) break;
    }
    //switch table (6 cases) at 0x180256598
    switch(*arg2) {
    case 1:
    case 2:
    case 5:
        uVar11 = 0x1e;
        break;
    case 3:
        uVar11 = 0x19;
        break;
    case 4:
    case 6:
        uVar11 = 0x18;
        break;
    default:
        goto code_r0x00018025650e;
    }
    *(arg2 + 0xc) = *(arg2 + 0xc) + *(arg2 + 0x10) / uVar11;
    *(arg2 + 0x10) = *(arg2 + 0x10) % uVar11;
code_r0x00018025650e:
    uVar17 = *(arg2 + 8) + *(arg2 + 0xc) / 0x3c;
    *(arg2 + 0xc) = *(arg2 + 0xc) % 0x3c;
    *(arg2 + 8) = uVar17 % 0x3c;
    *(arg2 + 4) = (uVar17 / 0x3c + *(arg2 + 4)) % 0x18;
    uVar17 = uStack_38;
    *(puVar12 + -8) = 0x18025657b;
    fcn.1802a2a80(uVar17 ^ &uStack_48);
    return;
}

