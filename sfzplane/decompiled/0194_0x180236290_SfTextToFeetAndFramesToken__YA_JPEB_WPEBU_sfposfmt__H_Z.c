
//WARNING: Variable defined which should be unmapped: var_bp_20h

void sym.sfzplane_x64.dll__SfTextToFeetAndFramesToken__YA_JPEB_WPEBU_sfposfmt__H_Z
               (uint64_t arg1,int64_t arg2,int64_t arg3)

{
    int64_t iVar1;
    int iVar2;
    uint32_t uVar3;
    uint64_t uVar4;
    int64_t iVar5;
    uint64_t *puVar6;
    uint64_t uVar7;
    uint64_t *arg1_00;
    ushort *puVar8;
    int iVar9;
    uint64_t uVar10;
    int iVar11;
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
    int aiStack_118 [2];
    float8 fStack_110;
    int64_t iStack_108;
    uint64_t auStack_f8 [8];
    ushort uStack_b8;
    ushort auStack_b6 [63];
    uint64_t uStack_38;
    
    //long long(__int64) __cdecl SfTextToFeetAndFramesToken(wchar_t const * __ptr64, struct _sfposfmt const * __ptr64,
    //int)
    uStack_38 = global.hTemplateFile.0x180327f38 ^ aiStack_118;
    uVar10 = 0;
    aiStack_118[0] = arg3;
    uVar3 = 0;
    if (arg1 == 0) {
        uVar7 = 0;
    }
    else {
        uVar7 = 0xffffffffffffffff;
        do {
            uVar7 = uVar7 + 1;
        } while (*(arg1 + uVar7 * 2) != 0);
    }
    uVar4 = (uVar7 & 0xffffffff) * 8;
    uVar7 = uVar4 + 0xf;
    if (uVar7 <= uVar4) {
        uVar7 = 0xffffffffffffff0;
    }
    uVar7 = uVar7 & 0xfffffffffffffff0;
    auStack_140[0] = 0x18023631e;
    fStack_110 = arg2;
    fcn.1802a2b80();
    iVar1 = -uVar7;
    iVar5 = aiStack_118 + iVar1;
    *(auStack_140 + iVar1) = 0x18023632e;
    fcn.180235cb0(arg1,iVar5);
    iVar11 = 0;
    do {
        *(auStack_140 + iVar1) = 0x180236352;
        iVar5 = fcn.180236150(auStack_f8,iVar5,0x20);
        iStack_108 = iVar5;
        if (auStack_f8[0] == 0) break;
        puVar8 = &uStack_b8;
        uVar10 = uVar3;
        *(auStack_140 + iVar1) = 0x18023637c;
        sub.VCRUNTIME140.dll_memset(&uStack_b8,0,0x80);
        iVar9 = 0x3f;
        arg1_00 = auStack_f8;
        while( true ) {
            uVar7 = *arg1_00;
            *(auStack_140 + iVar1) = 0x18023638e;
            iVar2 = (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_iswspace)(uVar7);
            if ((iVar2 == 0) && (*arg1_00 != 0x2b)) break;
            puVar6 = arg1_00 + 2;
            if (*arg1_00 == 0) {
                puVar6 = arg1_00;
            }
            arg1_00 = puVar6;
        }
        *(auStack_140 + iVar1) = 0x1802363bf;
        iVar2 = fcn.180205aa0(arg1_00,0x18032f7e4,global.0x18032f7f4);
        if (iVar2 == 0) {
            puVar8 = auStack_b6;
            uStack_b8 = 0x2d;
            iVar9 = 0x3e;
            arg1_00 = arg1_00 + global.0x18032f7f4 * 2;
        }
        if (*arg1_00 != 0) {
            do {
                *(auStack_140 + iVar1) = 0x180236406;
                iVar2 = fcn.180205aa0(arg1_00,&global.0x18032f7f8,global.0x18032f808);
                if (iVar2 == 0) {
                    iVar5 = global.0x18032f808 * 2;
                }
                else {
                    *(auStack_140 + iVar1) = 0x18023642b;
                    iVar2 = fcn.180205aa0(arg1_00,&global.0x18032f80c,global.0x18032f81c);
                    if (iVar2 == 0) {
                        iVar5 = global.0x18032f81c * 2;
                        if (0 < iVar9) {
                            *puVar8 = 0x2e;
                            puVar8 = puVar8 + 1;
                            iVar9 = iVar9 + -1;
                        }
                    }
                    else {
                        uVar7 = *arg1_00;
                        *(auStack_140 + iVar1) = 0x180236451;
                        iVar2 = (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_iswdigit)(uVar7);
                        if (iVar2 == 0) break;
                        if (0 < iVar9) {
                            *puVar8 = *arg1_00;
                            puVar8 = puVar8 + 1;
                            iVar9 = iVar9 + -1;
                        }
                        iVar5 = 2;
                    }
                }
                arg1_00 = arg1_00 + iVar5;
            } while (*arg1_00 != 0);
            iVar5 = iStack_108;
        }
        *(auStack_140 + iVar1) = 0x180236485;
        uVar3 = (*_sym.imp.api_ms_win_crt_convert_l1_1_0.dll__wtol)(&uStack_b8);
        iVar11 = iVar11 + 1;
    } while (iVar11 < 2);
    iVar5 = 0x28;
    if (aiStack_118[0] == 0) {
        iVar5 = 0x10;
    }
    fStack_110 = ((((iVar5 * uVar10 + uVar3) * global.0x1802cacb0) / *(fStack_110 + 8) + *0x1802cde50) - *0x1802cc818) +
                 global.0x1802cc820;
    uVar3 = uStack_38;
    *(auStack_140 + iVar1) = 0x180236521;
    fcn.1802a2a80(uVar3 ^ aiStack_118);
    return;
}

