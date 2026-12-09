
//WARNING: Variable defined which should be unmapped: var_18h
//WARNING: Variable defined which should be unmapped: var_4h

void sym.sfzplane_x64.dll__SfTextToHMSFToken__YA_JPEB_WPEBU_sfposfmt__HPEAPEB_W_Z
               (int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int16_t iVar1;
    int64_t iVar2;
    int64_t iVar3;
    int iVar4;
    uint uVar5;
    uint uVar6;
    void *s_00;
    uint64_t *puVar7;
    uint64_t uVar8;
    int64_t iVar9;
    uint64_t *puVar10;
    ushort *puVar11;
    int iVar12;
    uint64_t uVar13;
    uint32_t uVar14;
    size_t n;
    int iVar15;
    int32_t var_8h;
    int64_t var_10h;
    int64_t var_18h;
    int64_t var_bp_20h;
    int64_t var_28h;
    int64_t var_30h;
    uint64_t var_40h;
    int64_t s;
    int64_t var_100h;
    int64_t var_110h;
    int64_t var_158h;
    ulong auStack_170 [5];
    uint uStack_148;
    uint uStack_144;
    uint uStack_140;
    int64_t *piStack_138;
    void *pvStack_130;
    int64_t iStack_128;
    int64_t iStack_120;
    int64_t iStack_118;
    uint64_t auStack_108 [8];
    ushort uStack_c8;
    ushort auStack_c6 [63];
    uint64_t uStack_48;
    int var_4h;
    
    //long long(__int64) __cdecl SfTextToHMSFToken(wchar_t const * __ptr64, struct _sfposfmt const * __ptr64, int,
    //wchar_t const * __ptr64 * __ptr64)
    uStack_48 = global.hTemplateFile.0x180327f38 ^ &uStack_148;
    iVar15 = 0;
    uStack_144 = 0;
    uVar5 = 0;
    uStack_148 = 0;
    uVar6 = 0;
    if (arg1 == 0) {
        iVar9 = 0;
    }
    else {
        iVar9 = -1;
        do {
            iVar9 = iVar9 + 1;
        } while (*(arg1 + iVar9 * 2) != 0);
    }
    uVar14 = iVar9 * 4;
    n = uVar14;
    uVar13 = 0xffffffffffffff0;
    iVar9 = uVar14;
    uVar8 = iVar9 * 2 + 0xf;
    if (uVar8 <= iVar9 * 2) {
        uVar8 = 0xffffffffffffff0;
    }
    uVar8 = uVar8 & 0xfffffffffffffff0;
    auStack_170[0] = 0x1802365ee;
    piStack_138 = arg4;
    iStack_120 = arg1;
    iStack_118 = arg2;
    fcn.1802a2b80();
    iVar2 = -uVar8;
    uVar8 = iVar9 * 4 + 0xf;
    s_00 = auStack_170 + iVar2 + 0x28;
    if (uVar8 <= iVar9 * 4) {
        uVar8 = uVar13;
    }
    uVar8 = uVar8 & 0xfffffffffffffff0;
    pvStack_130 = s_00;
    *(auStack_170 + iVar2) = 0x18023661a;
    fcn.1802a2b80();
    iVar3 = -uVar8;
    iVar9 = auStack_170 + iVar3 + iVar2 + 0x28;
    iStack_128 = iVar9;
    *(auStack_170 + iVar3 + iVar2) = 0x180236634;
    fcn.180235e70(arg1,s_00,iVar9,n);
    if (arg3 == 0) {
        do {
            *(auStack_170 + iVar3 + iVar2) = 0x1802367c2;
            s_00 = fcn.180236150(auStack_108,s_00,0x20);
            if (auStack_108[0] == 0) break;
            puVar11 = &uStack_c8;
            uStack_144 = uStack_148;
            uStack_148 = uVar5;
            uStack_140 = uVar6;
            *(auStack_170 + iVar3 + iVar2) = 0x1802367fc;
            sub.VCRUNTIME140.dll_memset(&uStack_c8,0,0x80);
            iVar12 = 0x3f;
            puVar10 = auStack_108;
            while( true ) {
                uVar8 = *puVar10;
                *(auStack_170 + iVar3 + iVar2) = 0x180236819;
                iVar4 = (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_iswspace)(uVar8);
                if ((iVar4 == 0) && (*puVar10 != 0x2b)) break;
                puVar7 = puVar10 + 2;
                if (*puVar10 == 0) {
                    puVar7 = puVar10;
                }
                puVar10 = puVar7;
            }
            *(auStack_170 + iVar3 + iVar2) = 0x18023684a;
            iVar4 = fcn.180205aa0(puVar10,0x18032f7e4,global.0x18032f7f4);
            if (iVar4 == 0) {
                puVar11 = auStack_c6;
                uStack_c8 = 0x2d;
                iVar12 = 0x3e;
                puVar10 = puVar10 + global.0x18032f7f4 * 2;
            }
            uVar5 = uVar6;
            if (*puVar10 != 0) {
                do {
                    *(auStack_170 + iVar3 + iVar2) = 0x1802368a6;
                    iVar4 = fcn.180205aa0(puVar10,&global.0x18032f7f8,global.0x18032f808);
                    if (iVar4 == 0) {
                        iVar9 = global.0x18032f808 * 2;
                    }
                    else {
                        *(auStack_170 + iVar3 + iVar2) = 0x1802368cb;
                        iVar4 = fcn.180205aa0(puVar10,&global.0x18032f80c,global.0x18032f81c);
                        if (iVar4 == 0) {
                            iVar9 = global.0x18032f81c * 2;
                            if (0 < iVar12) {
                                *puVar11 = 0x2e;
                                puVar11 = puVar11 + 1;
                                iVar12 = iVar12 + -1;
                            }
                        }
                        else {
                            uVar8 = *puVar10;
                            *(auStack_170 + iVar3 + iVar2) = 0x1802368f1;
                            iVar4 = (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_iswdigit)(uVar8);
                            if (iVar4 == 0) break;
                            if (0 < iVar12) {
                                *puVar11 = *puVar10;
                                puVar11 = puVar11 + 1;
                                iVar12 = iVar12 + -1;
                            }
                            iVar9 = 2;
                        }
                    }
                    puVar10 = puVar10 + iVar9;
                } while (*puVar10 != 0);
                uVar5 = uStack_140;
            }
            *(auStack_170 + iVar3 + iVar2) = 0x180236928;
            uVar6 = (*_sym.imp.api_ms_win_crt_convert_l1_1_0.dll__wtol)(&uStack_c8);
            iVar15 = iVar15 + 1;
        } while (iVar15 < 4);
    }
    else {
        do {
            *(auStack_170 + iVar3 + iVar2) = 0x180236654;
            s_00 = fcn.180236150(auStack_108,s_00,0x20);
            if (auStack_108[0] == 0) break;
            uStack_144 = uStack_148;
            puVar11 = &uStack_c8;
            uStack_148 = uVar5;
            *(auStack_170 + iVar3 + iVar2) = 0x180236688;
            sub.VCRUNTIME140.dll_memset(&uStack_c8,0,0x80);
            iVar12 = 0x3f;
            puVar10 = auStack_108;
            while( true ) {
                uVar8 = *puVar10;
                *(auStack_170 + iVar3 + iVar2) = 0x18023669d;
                iVar4 = (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_iswspace)(uVar8);
                if ((iVar4 == 0) && (*puVar10 != 0x2b)) break;
                puVar7 = puVar10 + 2;
                if (*puVar10 == 0) {
                    puVar7 = puVar10;
                }
                puVar10 = puVar7;
            }
            *(auStack_170 + iVar3 + iVar2) = 0x1802366ce;
            iVar4 = fcn.180205aa0(puVar10,0x18032f7e4,global.0x18032f7f4);
            if (iVar4 == 0) {
                puVar11 = auStack_c6;
                uStack_c8 = 0x2d;
                iVar12 = 0x3e;
                puVar10 = puVar10 + global.0x18032f7f4 * 2;
            }
            iVar1 = *puVar10;
            while (iVar1 != 0) {
                *(auStack_170 + iVar3 + iVar2) = 0x180236716;
                iVar4 = fcn.180205aa0(puVar10,&global.0x18032f7f8,global.0x18032f808);
                if (iVar4 == 0) {
                    iVar9 = global.0x18032f808 * 2;
                }
                else {
                    *(auStack_170 + iVar3 + iVar2) = 0x18023673b;
                    iVar4 = fcn.180205aa0(puVar10,&global.0x18032f80c,global.0x18032f81c);
                    if (iVar4 == 0) {
                        iVar9 = global.0x18032f81c * 2;
                        if (0 < iVar12) {
                            *puVar11 = 0x2e;
                            puVar11 = puVar11 + 1;
                            iVar12 = iVar12 + -1;
                        }
                    }
                    else {
                        uVar8 = *puVar10;
                        *(auStack_170 + iVar3 + iVar2) = 0x180236761;
                        iVar4 = (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_iswdigit)(uVar8);
                        if (iVar4 == 0) break;
                        if (0 < iVar12) {
                            *puVar11 = *puVar10;
                            puVar11 = puVar11 + 1;
                            iVar12 = iVar12 + -1;
                        }
                        iVar9 = 2;
                    }
                }
                puVar10 = puVar10 + iVar9;
                iVar1 = *puVar10;
            }
            *(auStack_170 + iVar3 + iVar2) = 0x180236794;
            uVar5 = (*_sym.imp.api_ms_win_crt_convert_l1_1_0.dll__wtol)(&uStack_c8);
            iVar15 = iVar15 + 1;
        } while (iVar15 < 3);
    }
    if (piStack_138 != NULL) {
        *piStack_138 = iStack_120 + *(iStack_128 + (s_00 - pvStack_130 >> 1) * 4) * 2;
    }
    uVar14 = uStack_48;
    *(auStack_170 + iVar3 + iVar2) = 0x1802369c3;
    fcn.1802a2a80(uVar14 ^ &uStack_148);
    return;
}

