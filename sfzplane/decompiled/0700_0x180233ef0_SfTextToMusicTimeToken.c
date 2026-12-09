
//WARNING: Variable defined which should be unmapped: var_4h
//WARNING: Variable defined which should be unmapped: var_bp_20h

void sym.sfzplane_x64.dll_SfTextToMusicTimeToken(uint64_t arg1,int64_t arg2,int64_t arg3)

{
    int16_t iVar1;
    int64_t iVar2;
    uint32_t uVar3;
    int iVar4;
    uint64_t uVar5;
    uint64_t *puVar6;
    int64_t iVar7;
    uint64_t uVar8;
    uint64_t *puVar9;
    ushort *puVar10;
    int iVar11;
    int iVar12;
    int64_t var_8h;
    int64_t var_10h;
    uint64_t var_bp_20h;
    int64_t s;
    int64_t var_e0h;
    int64_t var_f0h;
    int64_t var_128h;
    int64_t var_130h;
    int64_t var_138h;
    ulong auStack_140 [5];
    int iStack_118;
    uint uStack_114;
    int64_t iStack_110;
    int64_t iStack_108;
    uint64_t auStack_f8 [8];
    ushort uStack_b8;
    ushort auStack_b6 [63];
    uint64_t uStack_38;
    int32_t var_4h;
    
    uStack_38 = global.hTemplateFile.0x180327f38 ^ &iStack_118;
    iVar12 = 0;
    uStack_114 = arg3;
    iVar11 = 0;
    if (arg1 == 0) {
        uVar8 = 0;
    }
    else {
        uVar8 = 0xffffffffffffffff;
        do {
            uVar8 = uVar8 + 1;
        } while (*(arg1 + uVar8 * 2) != 0);
    }
    uVar5 = (uVar8 & 0xffffffff) * 8;
    uVar8 = uVar5 + 0xf;
    if (uVar8 <= uVar5) {
        uVar8 = 0xffffffffffffff0;
    }
    uVar8 = uVar8 & 0xfffffffffffffff0;
    auStack_140[0] = 0x180233f85;
    iStack_108 = arg2;
    fcn.1802a2b80();
    iVar2 = -uVar8;
    iVar7 = auStack_140 + iVar2 + 0x28;
    *(auStack_140 + iVar2) = 0x180233f95;
    fcn.180235cb0(arg1,iVar7);
    if ((arg3 & 1U) == 0) {
        do {
            *(auStack_140 + iVar2) = 0x180234122;
            iStack_110 = fcn.180236150(auStack_f8,iVar7,0x20);
            if (auStack_f8[0] == 0) break;
            puVar10 = &uStack_b8;
            iStack_118 = iVar11;
            *(auStack_140 + iVar2) = 0x180234150;
            sub.VCRUNTIME140.dll_memset(&uStack_b8,0,0x80);
            iVar11 = 0x3f;
            puVar9 = auStack_f8;
            while( true ) {
                uVar8 = *puVar9;
                *(auStack_140 + iVar2) = 0x180234169;
                iVar4 = (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_iswspace)(uVar8);
                if ((iVar4 == 0) && (*puVar9 != 0x2b)) break;
                puVar6 = puVar9 + 2;
                if (*puVar9 == 0) {
                    puVar6 = puVar9;
                }
                puVar9 = puVar6;
            }
            *(auStack_140 + iVar2) = 0x18023419a;
            iVar4 = fcn.180205aa0(puVar9,0x18032f7e4,global.0x18032f7f4);
            if (iVar4 == 0) {
                puVar10 = auStack_b6;
                uStack_b8 = 0x2d;
                iVar11 = 0x3e;
                puVar9 = puVar9 + global.0x18032f7f4 * 2;
            }
            iVar1 = *puVar9;
            while (iVar1 != 0) {
                *(auStack_140 + iVar2) = 0x1802341e6;
                iVar4 = fcn.180205aa0(puVar9,&global.0x18032f7f8,global.0x18032f808);
                if (iVar4 == 0) {
                    iVar7 = global.0x18032f808 * 2;
                }
                else {
                    *(auStack_140 + iVar2) = 0x18023420b;
                    iVar4 = fcn.180205aa0(puVar9,&global.0x18032f80c,global.0x18032f81c);
                    if (iVar4 == 0) {
                        iVar7 = global.0x18032f81c * 2;
                        if (0 < iVar11) {
                            *puVar10 = 0x2e;
                            puVar10 = puVar10 + 1;
                            iVar11 = iVar11 + -1;
                        }
                    }
                    else {
                        uVar8 = *puVar9;
                        *(auStack_140 + iVar2) = 0x180234231;
                        iVar4 = (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_iswdigit)(uVar8);
                        if (iVar4 == 0) break;
                        if (0 < iVar11) {
                            *puVar10 = *puVar9;
                            puVar10 = puVar10 + 1;
                            iVar11 = iVar11 + -1;
                        }
                        iVar7 = 2;
                    }
                }
                puVar9 = puVar9 + iVar7;
                iVar1 = *puVar9;
            }
            *(auStack_140 + iVar2) = 0x180234265;
            iVar11 = (*_sym.imp.api_ms_win_crt_convert_l1_1_0.dll__wtol)(&uStack_b8);
            iVar12 = iVar12 + 1;
            iVar7 = iStack_110;
        } while (iVar12 < 3);
    }
    else {
        do {
            *(auStack_140 + iVar2) = 0x180233fb5;
            iStack_110 = fcn.180236150(auStack_f8,iVar7,0x20);
            if (auStack_f8[0] == 0) break;
            puVar10 = &uStack_b8;
            *(auStack_140 + iVar2) = 0x180233fdd;
            sub.VCRUNTIME140.dll_memset(&uStack_b8,0,0x80);
            iVar11 = 0x3f;
            puVar9 = auStack_f8;
            while( true ) {
                uVar8 = *puVar9;
                *(auStack_140 + iVar2) = 0x180233ff9;
                iVar4 = (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_iswspace)(uVar8);
                if ((iVar4 == 0) && (*puVar9 != 0x2b)) break;
                puVar6 = puVar9 + 2;
                if (*puVar9 == 0) {
                    puVar6 = puVar9;
                }
                puVar9 = puVar6;
            }
            *(auStack_140 + iVar2) = 0x18023402a;
            iVar4 = fcn.180205aa0(puVar9,0x18032f7e4,global.0x18032f7f4);
            if (iVar4 == 0) {
                puVar10 = auStack_b6;
                uStack_b8 = 0x2d;
                iVar11 = 0x3e;
                puVar9 = puVar9 + global.0x18032f7f4 * 2;
            }
            iVar1 = *puVar9;
            while (iVar1 != 0) {
                *(auStack_140 + iVar2) = 0x180234076;
                iVar4 = fcn.180205aa0(puVar9,&global.0x18032f7f8,global.0x18032f808);
                if (iVar4 == 0) {
                    iVar7 = global.0x18032f808 * 2;
                }
                else {
                    *(auStack_140 + iVar2) = 0x18023409b;
                    iVar4 = fcn.180205aa0(puVar9,&global.0x18032f80c,global.0x18032f81c);
                    if (iVar4 == 0) {
                        iVar7 = global.0x18032f81c * 2;
                        if (0 < iVar11) {
                            *puVar10 = 0x2e;
                            puVar10 = puVar10 + 1;
                            iVar11 = iVar11 + -1;
                        }
                    }
                    else {
                        uVar8 = *puVar9;
                        *(auStack_140 + iVar2) = 0x1802340c1;
                        iVar4 = (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_iswdigit)(uVar8);
                        if (iVar4 == 0) break;
                        if (0 < iVar11) {
                            *puVar10 = *puVar9;
                            puVar10 = puVar10 + 1;
                            iVar11 = iVar11 + -1;
                        }
                        iVar7 = 2;
                    }
                }
                puVar9 = puVar9 + iVar7;
                iVar1 = *puVar9;
            }
            *(auStack_140 + iVar2) = 0x1802340f1;
            (*_sym.imp.api_ms_win_crt_convert_l1_1_0.dll__wtol)(&uStack_b8);
            iVar12 = iVar12 + 1;
            iVar7 = iStack_110;
        } while (iVar12 < 2);
    }
    uVar3 = uStack_38;
    *(auStack_140 + iVar2) = 0x180234308;
    fcn.1802a2a80(uVar3 ^ &iStack_118);
    return;
}

