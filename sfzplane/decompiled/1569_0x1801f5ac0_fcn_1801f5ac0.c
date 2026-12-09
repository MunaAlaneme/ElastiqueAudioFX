
void fcn.1801f5ac0(int64_t arg1,HWND hDlg,int64_t nIDDlgItem)

{
    int16_t iVar1;
    int64_t iVar2;
    uint32_t uVar3;
    int iVar4;
    ulong uVar5;
    int16_t *piVar6;
    ulong uVar7;
    int64_t iVar8;
    int64_t arg2;
    int64_t iVar9;
    int64_t iVar11;
    int64_t iVar10;
    uint32_t *puVar12;
    uint *puVar13;
    uchar *puVar14;
    uint32_t uVar15;
    uchar *puVar16;
    int iVar17;
    int64_t var_8h;
    int64_t var_10h;
    int64_t var_18h;
    wchar_t s1;
    int16_t var_38h;
    int16_t var_230h;
    wchar_t pwcs;
    int64_t var_650h;
    int64_t var_660h;
    uchar auStack_718 [56];
    ulong uStack_6e0;
    uchar auStack_6d8 [22];
    ushort uStack_6c2;
    uint auStack_6b8 [2];
    uint uStack_6b0;
    uint uStack_6a8;
    ushort uStack_6a2;
    int16_t aiStack_698 [15];
    uint uStack_67a;
    int16_t aiStack_660 [251];
    uchar auStack_46a [2];
    int16_t aiStack_468 [264];
    wchar_t awStack_258 [264];
    uint64_t uStack_48;
    
    uStack_48 = global.hTemplateFile.0x180327f38 ^ aiStack_698;
    uStack_6e0 = 0x1801f5afd;
    uVar5 = (*_sym.imp.USER32.dll_GetDlgItem)(hDlg,nIDDlgItem & 0xffffffff);
    uStack_6e0 = 0x1801f5b14;
    (*_sym.imp.USER32.dll_SendMessageW)(uVar5,0x600,0,0);
    uStack_6e0 = 0x1801f5b25;
    piVar6 = sym.sfzplane_x64.dll__SfGetString__YAPEB_WPEAUHSFLANG____I_Z(global.0x18032f470,0x404);
    iVar8 = 0x20 - piVar6;
    do {
        iVar1 = *piVar6;
        *(aiStack_698 + iVar8 + piVar6) = iVar1;
        piVar6 = piVar6 + 1;
    } while (iVar1 != 0);
    aiStack_698[0] = 0;
    aiStack_698[1] = 0;
    aiStack_698[2] = 0;
    aiStack_698[3] = 0;
    aiStack_698[4] = 0;
    aiStack_698[5] = 0;
    aiStack_698[6] = 0;
    aiStack_698[7] = 0;
    aiStack_698[8] = 0;
    aiStack_698[9] = 0;
    aiStack_698[10] = 0;
    aiStack_698[0xb] = 0;
    uVar15 = 5;
    stack0xfffffffffffff980 = 0;
    uStack_6e0 = 0x1801f5b69;
    sub.VCRUNTIME140.dll_memset(awStack_258,0,0x208);
    uStack_6e0 = 0x1801f5b6e;
    uVar7 = fcn.180283510();
    uStack_6e0 = 0x1801f5b84;
    (*_sym.imp.api_ms_win_crt_convert_l1_1_0.dll_mbstowcs)(awStack_258,uVar7,0x104);
    uStack_6e0 = 0x1801f5b97;
    iVar8 = sub.VCRUNTIME140.dll_wcsstr(awStack_258,&global.s2.0x1802cae68);
    if (iVar8 != 0) {
        uVar15 = iVar8 - awStack_258 >> 1;
    }
    uVar3 = 0x10;
    if (uVar15 < 0x10) {
        uVar3 = uVar15;
    }
    uStack_6e0 = 0x1801f5bbd;
    uVar7 = fcn.180283510();
    uStack_6e0 = 0x1801f5bcd;
    (*_sym.imp.api_ms_win_crt_convert_l1_1_0.dll_mbstowcs)(aiStack_698,uVar7,uVar3);
    iVar8 = -1;
    do {
        iVar8 = iVar8 + 1;
    } while (aiStack_698[iVar8] != 0);
    if (iVar8 != 0) {
        puVar12 = &uStack_67a;
        do {
            piVar6 = puVar12 + 2;
            puVar12 = puVar12 + 2;
        } while (*piVar6 != 0);
        *puVar12 = global.0x1802cae8c;
        puVar13 = &uStack_67a;
        do {
            piVar6 = puVar13 + 2;
            puVar13 = puVar13 + 2;
        } while (*piVar6 != 0);
        iVar8 = 0;
        do {
            iVar1 = aiStack_698[iVar8];
            *(puVar13 + iVar8 * 2) = iVar1;
            iVar8 = iVar8 + 1;
        } while (iVar1 != 0);
    }
    iVar8 = 0;
    uStack_6a8 = 0;
    uStack_6b0 = 0;
    auStack_6b8[0] = 0xff00ff;
    uStack_6e0 = 0x1801f5c7d;
    uVar7 = fcn.1801f7b50(global.hModule.0x18032f460,0x44e,0x15,1);
    *(arg1 + 0x88) = uVar7;
    uStack_6a8 = 0;
    uStack_6b0 = 0;
    auStack_6b8[0] = 0xff00ff;
    uStack_6e0 = 0x1801f5cad;
    uVar7 = fcn.1801f7b50(global.hModule.0x18032f460,0x44d,0x15,1);
    *(arg1 + 0x90) = uVar7;
    uStack_6a8 = 0;
    uStack_6b0 = 0;
    auStack_6b8[0] = 0xff00ff;
    uStack_6e0 = 0x1801f5cdd;
    uVar7 = fcn.1801f7b50(global.hModule.0x18032f460,0x44c,0x15,1);
    *(arg1 + 0x98) = uVar7;
    uStack_6e0 = 0x1801f5cfc;
    (*_sym.imp.USER32.dll_SendMessageW)(uVar5,0x604,*(arg1 + 0x88),0);
    uStack_6e0 = 0x1801f5d14;
    (*_sym.imp.USER32.dll_SendMessageW)(uVar5,0x605,*(arg1 + 0x90),0);
    uStack_6e0 = 0x1801f5d2c;
    (*_sym.imp.USER32.dll_SendMessageW)(uVar5,0x606,*(arg1 + 0x98),0);
    uStack_6e0 = 0x1801f5d43;
    (*_sym.imp.USER32.dll_SendMessageW)(uVar5,0x603,0xa02b,0);
    uStack_6e0 = 0x1801f5d54;
    arg2 = sym.sfzplane_x64.dll__SfGetString__YAPEB_WPEAUHSFLANG____I_Z(global.0x18032f470,0x405);
    uStack_6e0 = 0x1801f5d6b;
    (*_sym.imp.USER32.dll_SendMessageW)(uVar5,0x601,41000);
    uStack_6e0 = 0x1801f5d7b;
    iVar9 = sub.VCRUNTIME140.dll_wcsstr(&uStack_67a + 2,&global.s2.0x1802cae70);
    puVar16 = auStack_6d8;
    if (iVar9 == 0) {
        iVar9 = -1;
        do {
            iVar11 = iVar9;
            iVar9 = iVar11 + 1;
        } while (*(&uStack_67a + 2 + iVar9 * 2) != 0);
        puVar14 = auStack_6d8;
        if (0xb < iVar9) {
            iVar17 = iVar11 + -10;
            (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)
                      (auStack_6b8,0xc,aiStack_698 + iVar17 + 0x10,0xffffffffffffffff);
            arg2 = -1;
            uStack_6a2 = 0;
            (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(auStack_6d8,0xc,&global.s2.0x1802cae70);
            uStack_6c2 = 0;
            iVar4 = (*_sym.imp.KERNEL32.dll_lstrcmpiW)(auStack_6b8,auStack_6d8);
            puVar16 = auStack_718;
            puVar14 = auStack_718;
            if (iVar4 == 0) {
                if (0 < iVar17) {
                    arg2 = -1;
                    (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(aiStack_468,iVar17,&uStack_67a + 2);
                    puVar16 = auStack_718;
                }
                goto code_r0x0001801f5ef6;
            }
        }
        do {
            puVar16 = puVar14;
            iVar1 = *(aiStack_698 + iVar8 + 0x20);
            *(aiStack_468 + iVar8) = iVar1;
            iVar8 = iVar8 + 2;
            puVar14 = puVar16;
        } while (iVar1 != 0);
    }
    else if (iVar9 == &uStack_67a + 2) {
        do {
            piVar6 = aiStack_660 + iVar8;
            *(aiStack_468 + iVar8) = *piVar6;
            iVar8 = iVar8 + 2;
        } while (*piVar6 != 0);
    }
    else {
        iVar8 = -1;
        do {
            iVar8 = iVar8 + 1;
        } while (*(iVar9 + iVar8 * 2) != 0);
        iVar11 = -1;
        do {
            iVar10 = iVar11 + 1;
            iVar2 = iVar11 + 0x11;
            iVar11 = iVar10;
        } while (aiStack_698[iVar2] != 0);
        iVar4 = (iVar10 - iVar8) + 1;
        if (0 < iVar4) {
            arg2 = -1;
            uStack_6e0 = 0x1801f5df2;
            (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(aiStack_468,iVar4,&uStack_67a + 2);
        }
        puVar16 = auStack_6d8;
        puVar14 = auStack_46a;
        do {
            piVar6 = puVar14 + 2;
            puVar14 = puVar14 + 2;
        } while (*piVar6 != 0);
        iVar8 = 0;
        do {
            iVar1 = *(iVar9 + (iVar8 + 0xc) * 2);
            *(puVar14 + iVar8 * 2) = iVar1;
            iVar8 = iVar8 + 1;
        } while (iVar1 != 0);
    }
code_r0x0001801f5ef6:
    *(puVar16 + -8) = 0x1801f5f08;
    sym.sfzplane_x64.dll_SfSetDlgItemTextF(hDlg,nIDDlgItem & 0xffffffff,aiStack_468,arg2);
    *(puVar16 + -8) = 0x1801f5f17;
    fcn.1802a2a80(uStack_48 ^ aiStack_698);
    return;
}

