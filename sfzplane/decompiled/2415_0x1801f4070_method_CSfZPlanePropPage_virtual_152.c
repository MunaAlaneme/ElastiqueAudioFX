
void method.CSfZPlanePropPage.virtual_152(int64_t arg1,int64_t arg2,uint64_t arg3,int64_t arg4)

{
    int64_t *piVar1;
    double dVar2;
    double dVar3;
    uint uVar4;
    ulong uVar5;
    int64_t iVar6;
    uint64_t arg2_00;
    int64_t iVar7;
    int64_t iVar8;
    uint64_t uVar9;
    int iVar10;
    int iVar11;
    unkbyte7 Var12;
    uint32_t uVar13;
    double dVar14;
    float8 fVar15;
    float8 fVar16;
    double dVar17;
    int64_t in_stack_00000028;
    int64_t in_stack_00000148;
    int64_t in_stack_00000150;
    uchar auStack_a8 [32];
    ulong uStack_88;
    int64_t iStack_80;
    ulong uStack_78;
    int iStack_68;
    int iStack_64;
    int iStack_60;
    int iStack_5c;
    uint64_t uStack_58;
    
    dVar3 = global.0x1802cb058;
    uStack_58 = global.hTemplateFile.0x180327f38 ^ auStack_a8;
    uVar13 = arg3;
    if (uVar13 < 0x114) {
        if (uVar13 == 0x113) {
            fcn.1801f5760(arg1);
        }
        else if (uVar13 < 0x7c) {
            if (uVar13 == 0x7b) {
                iVar11 = in_stack_00000028;
                iVar10 = in_stack_00000028 >> 0x10;
                if ((iVar11 < 0) || (iVar10 < 0)) {
                    (*_sym.imp.USER32.dll_GetWindowRect)(arg2,&iStack_68);
                    iVar11 = iStack_68 + (iStack_60 - iStack_68) / 2;
                    iVar10 = ((iStack_5c - iStack_64 >> 0x1f & 3U) + (iStack_5c - iStack_64) >> 2) + iStack_64;
                }
                iVar8 = (*_sym.imp.USER32.dll_CreatePopupMenu)();
                if (iVar8 != 0) {
                    uVar5 = sym.sfzplane_x64.dll__SfGetString__YAPEB_WPEAUHSFLANG____I_Z(global.0x18032f470,0x3e9);
                    (*_sym.imp.USER32.dll_AppendMenuW)(iVar8,0,41000,uVar5);
                    uStack_78 = 0;
                    uStack_88 = uStack_88._4_4_ << 0x20;
                    iStack_80 = arg2;
                    (*_sym.imp.USER32.dll_TrackPopupMenu)(iVar8,2,iVar11,iVar10);
                    (*_sym.imp.USER32.dll_DestroyMenu)(iVar8);
                }
            }
            else if (uVar13 == 2) {
                fcn.1802107f0(arg1 + 0x48);
                piVar1 = *(arg1 + 0x78);
                if (piVar1 != NULL) {
                    (**(*piVar1 + 0x30))(piVar1,*(arg1 + 0x28),0);
                }
                if (*(arg1 + 0x88) != 0) {
                    fcn.1801f7a00(*(arg1 + 0x88));
                    *(arg1 + 0x88) = 0;
                }
                if (*(arg1 + 0x90) != 0) {
                    fcn.1801f7a00(*(arg1 + 0x90));
                    *(arg1 + 0x90) = 0;
                }
                if (*(arg1 + 0x98) != 0) {
                    fcn.1801f7a00(*(arg1 + 0x98));
                    *(arg1 + 0x98) = 0;
                }
                iVar10 = 0;
                uVar13 = global.0x18032f230 - 1;
                global.0x18032f230 = uVar13;
                if (0 < *(arg1 + 0x118)) {
                    iVar8 = 0;
                    do {
                        if (*(*(arg1 + 0x110) + 0x10 + iVar8) != 0) {
                            fcn.1802122c0(iVar10 * 0x78 + *(arg1 + 0x110) + 0x10);
                        }
                        iVar10 = iVar10 + 1;
                        iVar8 = iVar8 + 0x78;
                    } while (iVar10 < *(arg1 + 0x118));
                }
                uVar5 = (*_sym.imp.KERNEL32.dll_GlobalHandle)(*(arg1 + 0x110));
                (*_sym.imp.KERNEL32.dll_GlobalUnlock)(uVar5);
                uVar5 = (*_sym.imp.KERNEL32.dll_GlobalHandle)(*(arg1 + 0x110));
                (*_sym.imp.KERNEL32.dll_GlobalFree)(uVar5);
                *(arg1 + 0x118) = 0;
                if (uVar13 == 0) {
                    fcn.180219d60();
                    fcn.18021c930();
                    fcn.18021f8b0();
                    fcn.180216890();
                    fcn.180223d30();
                }
                (*_sym.imp.USER32.dll_KillTimer)(*(arg1 + 0x28),0);
                *(arg1 + 0x28) = 0;
            }
            else if (uVar13 == 0x14) {
                (*_sym.imp.USER32.dll_GetClientRect)(*(arg1 + 0x28),&iStack_68);
                uStack_88 = uStack_88 & 0xffffffff00000000;
                fcn.180210800(arg1 + 0x48,arg4,&iStack_68,0);
            }
            else if (uVar13 == 0x53) {
                iStack_80 = 0;
                uStack_88 = 0x1802caea0;
                sym.sfzplane_x64.dll_SfHelp_ContextPopupHelp
                          (0,arg2,0,*(in_stack_00000028 + 8),in_stack_00000148,in_stack_00000150);
            }
        }
        else if (uVar13 == 0x110) {
            *(arg1 + 0x28) = arg2;
            piVar1 = *(arg1 + 0x78);
            if (piVar1 != NULL) {
                (**(*piVar1 + 0x30))(piVar1,arg2,0x7fbc);
            }
            (**(*arg1 + 0xa0))(arg1);
            (**(*arg1 + 0xa8))(arg1,0);
            fcn.1801f5f30(arg1);
        }
        else if ((uVar13 == 0x111) && (*(arg1 + 0x78) != 0)) {
            uVar9 = arg4 & 0xffff;
            if (uVar9 - 0x9e34U < 500) {
                iVar10 = (****(arg1 + 0x80))(*(arg1 + 0x80),&global.0x1802cb458,&iStack_68);
                if (-1 < iVar10) {
                    (**(*CONCAT44(iStack_64,iStack_68) + 0x28))(CONCAT44(iStack_64,iStack_68),uVar9 + -0x9e33);
                    (**(*CONCAT44(iStack_64,iStack_68) + 0x10))();
                }
                uVar9 = 0;
            }
            iVar10 = uVar9;
            if (iVar10 == 0x7fbc) {
                if (arg4 >> 0x10 == 100) {
                    uVar9 = 0;
                }
            }
            else if (iVar10 == 41000) {
                (**(*arg1 + 0x60))(arg1,0);
            }
            else if (iVar10 == 0xa02b) {
                (**(**(arg1 + 0x78) + 0x128))(*(arg1 + 0x78),&iStack_68);
                (**(**(arg1 + 0x78) + 0x130))(*(arg1 + 0x78),iStack_68 == 0);
                (*_sym.imp.USER32.dll_SendMessageW)(in_stack_00000028,0x607,0xa02b,iStack_68 == 0);
            }
            (**(*arg1 + 0xa8))(arg1,uVar9);
            if (uVar9 == 0) {
                fcn.1801f5f30(arg1);
            }
        }
        goto code_r0x0001801f4d65;
    }
    if (uVar13 == 0x115) {
        if (*(arg1 + 0x78) != 0) {
            uVar4 = (*_sym.imp.USER32.dll_GetDlgCtrlID)(in_stack_00000028);
            (**(*arg1 + 0xa8))(arg1,uVar4);
        }
        goto code_r0x0001801f4d65;
    }
    if (uVar13 == 0x121) {
        uVar5 = (*_sym.imp.USER32.dll_GetAncestor)(arg2,2);
        (*_sym.imp.USER32.dll_SendMessageW)(uVar5,0x121,arg4,in_stack_00000028);
        goto code_r0x0001801f4d65;
    }
    uVar9 = uVar13 - 0x8065;
    iVar10 = in_stack_00000028;
    if (uVar13 - 0x8065 != 0) {
        if (uVar13 == 0x8068) {
            piVar1 = *(arg1 + 0x168);
            if (((piVar1 != NULL) && (iVar10 == 0x7ff)) && ((arg4 & 2U) != 0)) {
                (**(*piVar1 + 0x38))(piVar1,1);
            }
        }
        else if (((uVar13 == 0x8069) && (piVar1 = *(arg1 + 0x168), piVar1 != NULL)) &&
                ((iVar10 == 0x7ff && ((arg4 & 2U) != 0)))) {
            (**(*piVar1 + 0x38))(piVar1,0);
        }
        goto code_r0x0001801f4d65;
    }
    piVar1 = *(arg1 + 0x78);
    if (piVar1 == NULL) goto code_r0x0001801f4d65;
    arg2_00 = 0x180000000;
    Var12 = arg4 >> 8;
    //switch table (55 cases) at 0x1801f4d8c
    switch(iVar10) {
    case 0x7f0:
        iVar8 = 0;
        fVar15 = *(*(arg1 + 0x120) + 0x98);
        if ((global.0x1802cb058 <= fVar15) && (fVar15 = fVar15 - global.0x1802cb058, fVar15 < global.0x1802cb058)) {
            iVar8 = -0x8000000000000000;
        }
        fVar16 = *(arg1 + 0xa8) / global.0x1802caca0;
        iVar8 = fVar15 + iVar8;
        *(arg1 + 0xc0) = iVar8;
        fVar15 = iVar8;
        if (iVar8 < 0) {
            fVar15 = fVar15 + global.0x1802cb060;
        }
        iVar8 = 0;
        fVar15 = fVar16 * fVar15 + global.0x1802cac78;
        if ((dVar3 <= fVar15) && (fVar15 = fVar15 - dVar3, fVar15 < dVar3)) {
            iVar8 = -0x8000000000000000;
        }
        *(arg1 + 200) = fVar15 + iVar8;
        if (*(arg1 + 0x128) != 0) {
            fcn.180217b00(*(arg1 + 0x128),fVar15 + iVar8);
            fcn.1801f5f30(arg1);
            break;
        }
        goto code_r0x0001801f4d0a;
    case 0x7f1:
        iVar8 = *(arg1 + 0x128);
        iVar7 = 0;
        fVar15 = *(iVar8 + 0x98);
        if ((global.0x1802cb058 <= fVar15) && (fVar15 = fVar15 - global.0x1802cb058, fVar15 < global.0x1802cb058)) {
            iVar7 = -0x8000000000000000;
        }
        iVar7 = fVar15 + iVar7;
        iVar6 = *(arg1 + 0xc0);
        *(arg1 + 200) = iVar7;
        dVar14 = global.0x1802caca8;
        dVar2 = global.0x1802caca0;
        if (iVar6 == 0) {
            fVar16 = 0.0;
            fVar15 = global.0x1802cb000;
        }
        else {
            fVar16 = iVar6;
            if (iVar6 < 0) {
                fVar16 = fVar16 + global.0x1802cb060;
            }
            fVar15 = iVar7;
            if (iVar7 < 0) {
                fVar15 = fVar15 + global.0x1802cb060;
            }
            fVar15 = fVar15 / fVar16;
        }
        fVar15 = fVar15 * global.0x1802caca0;
        *(arg1 + 0xa8) = fVar15;
        dVar17 = global.0x1802cac88;
        if (fVar15 <= dVar14) {
            if (fVar15 < global.0x1802cac88) {
                *(arg1 + 0xa8) = 0x4024000005000000;
                goto code_r0x0001801f4725;
            }
        }
        else {
            *(arg1 + 0xa8) = 0x408f400000000000;
            dVar17 = dVar14;
code_r0x0001801f4725:
            iVar6 = 0;
            fVar15 = (dVar17 / dVar2) * fVar16 + global.0x1802cac78;
            if ((dVar3 <= fVar15) && (fVar15 = fVar15 - dVar3, fVar15 < dVar3)) {
                iVar6 = -0x8000000000000000;
            }
            iVar6 = fVar15 + iVar6;
            *(arg1 + 200) = iVar6;
            if (iVar8 != 0) {
                fcn.180217b00(iVar8,iVar6);
            }
        }
        fcn.1801f6540(arg1,iVar6,0x7f1,CONCAT71(arg4 >> 8,1));
        fcn.1801f5f30(arg1);
        break;
    case 0x7f2:
        *(arg1 + 0xd0) = *(*(arg1 + 0x130) + 0x98);
        fcn.1801f63e0(arg1,0x180000000,0x7f2,CONCAT71(Var12,1));
        fcn.1801f5f30(arg1);
        break;
    case 0x7f3:
        iVar8 = *(arg1 + 0x138);
        fVar15 = *(iVar8 + 0x98);
        *(arg1 + 0xd8) = fVar15;
        dVar2 = global.0x1802caca8;
        dVar3 = global.0x1802caca0;
        if (fVar15 == 0.0) {
            dVar14 = global.0x1802cb000;
        }
        else {
            dVar14 = *(arg1 + 0xd0) / fVar15;
        }
        fVar15 = dVar14 * global.0x1802caca0;
        *(arg1 + 0xa8) = fVar15;
        dVar14 = global.0x1802cac88;
        if (fVar15 <= dVar2) {
            if (fVar15 < global.0x1802cac88) {
                *(arg1 + 0xa8) = 0x4024000005000000;
                goto code_r0x0001801f4831;
            }
        }
        else {
            *(arg1 + 0xa8) = 0x408f400000000000;
            dVar14 = dVar2;
code_r0x0001801f4831:
            *(arg1 + 0xd8) = *(arg1 + 0xd0) / (dVar14 / dVar3);
            if (iVar8 != 0) {
                fcn.180217970(iVar8);
            }
        }
        fcn.1801f6540(arg1,arg2_00,0x7f3,CONCAT71(arg4 >> 8,1));
        fcn.1801f5f30(arg1);
        break;
    case 0x7f4:
        uVar5 = (**(**(arg1 + 0x148) + 0x110))();
        *(arg1 + 0xa8) = uVar5;
        fcn.1801f6540(arg1,arg2_00,0x7f4,CONCAT71(arg4 >> 8,1));
        fcn.1801f5f30(arg1);
        break;
    case 0x7f5:
    case 0x7f7:
    case 0x7f9:
    case 0x7fb:
    case 0x7fe:
    case 0x800:
    case 0x801:
    case 0x802:
    case 0x803:
    case 0x805:
    case 0x806:
    case 0x808:
    case 0x809:
    case 0x80a:
    case 0x80b:
    case 0x80c:
    case 0x80d:
    case 0x80e:
    case 0x80f:
    case 0x810:
    case 0x813:
    case 0x814:
    case 0x816:
    case 0x817:
    case 0x818:
    case 0x819:
    case 0x81a:
    case 0x81b:
    case 0x81c:
    case 0x81d:
    case 0x81e:
    case 0x81f:
    case 0x820:
    case 0x821:
    case 0x822:
    case 0x823:
    case 0x824:
    case 0x825:
        goto code_r0x0001801f4d0a;
    case 0x7f6:
        *(arg1 + 0xa8) = *(*(arg1 + 0x140) + 0x98) * global.0x1802caca0;
        fcn.1801f6540(arg1,0x180000000,0x7f6,CONCAT71(Var12,1));
        fcn.1801f5f30(arg1);
        break;
    case 0x7f8:
        uVar13 = (**(**(arg1 + 0x158) + 0x118))();
        iVar8 = 0x7f8;
        arg2_00 = uVar13;
        goto code_r0x0001801f4a60;
    case 0x7fa:
        uVar13 = fcn.180212310(*(*(arg1 + 0x150) + 0x98));
        iVar8 = 0x7fa;
        arg2_00 = uVar13;
        goto code_r0x0001801f4a60;
    case 0x7fc:
        (**(**(arg1 + 0x168) + 0x110))();
        iVar8 = 0x7fc;
        goto code_r0x0001801f4a5a;
    case 0x7fd:
        iVar8 = 0x7fd;
code_r0x0001801f4a5a:
        arg2_00 = *(arg1 + 0xf4);
code_r0x0001801f4a60:
        uStack_88 = CONCAT71(uStack_88._1_7_,1);
        fcn.1801f6810(arg1,arg2_00,uVar9,iVar8);
code_r0x0001801f4a6d:
        fcn.1801f6ae0(arg1,arg2_00,0,CONCAT71(iVar8 >> 8,1));
        fcn.1801f5f30(arg1);
        break;
    case 0x7ff:
        iVar8 = arg4;
        if ((arg4 & 1U) != 0) {
            iVar8 = CONCAT71(Var12,1);
            *(arg1 + 0xa8) = *(*(arg1 + 0x170) + 0x98);
            fcn.1801f6540(arg1,0x180000000,0x7ff,iVar8);
        }
        if ((arg4 & 2U) != 0) {
            iVar8 = CONCAT71(iVar8 >> 8,1);
            fcn.1801f6790(arg1,arg2_00,0x7ff,iVar8);
            iVar8 = CONCAT71(iVar8 >> 8,1);
            fcn.1801f6ae0(arg1,arg2_00,0,iVar8);
        }
        if ((arg4 & 4U) == 0) goto code_r0x0001801f4d0a;
        if (*(*(arg1 + 0x170) + 0xd8) == 0.0) {
            sub.api_ms_win_crt_math_l1_1_0.dll_pow(global.0x1802cac80,*(*(arg1 + 0x170) + 0xe0) / global.0x1802cac90);
        }
        iVar8 = CONCAT71(iVar8 >> 8,1);
        fcn.1801f6ae0(arg1,arg2_00,0x7ff,iVar8);
        goto code_r0x0001801f4a6d;
    case 0x804:
        iVar10 = fcn.180212310(*(*(arg1 + 0x178) + 0x98));
        *(arg1 + 0xe0) = iVar10;
        fcn.1801f6c60(arg1,iVar10,0x804,CONCAT71(arg4 >> 8,1));
        fcn.1801f5f30(arg1);
        break;
    case 0x807:
        iStack_68 = (**(**(arg1 + 0x180) + 0x118))();
        *(arg1 + 0x100) = iStack_68;
        if (*(arg1 + 0x78) != NULL) {
            (**(**(arg1 + 0x78) + 0x90))();
            (**(**(arg1 + 0x78) + 0x88))(*(arg1 + 0x78),&iStack_68);
        }
        iVar8 = *(arg1 + 0x188);
        *(arg1 + 0x100) = iStack_68;
        if (iVar8 != 0) {
            if (0xc - iStack_68 != 2) {
                sub.api_ms_win_crt_math_l1_1_0.dll_pow(global.0x1802cac80,0xc - iStack_68);
            }
            fcn.180217970(iVar8);
            fcn.1801f5f30(arg1);
            break;
        }
        goto code_r0x0001801f4d0a;
    case 0x811:
        (**(**(arg1 + 400) + 0x110))();
        fcn.1801f6ae0(arg1,arg2_00,0x811,CONCAT71(arg4 >> 8,1));
        fcn.1801f5f30(arg1);
        break;
    case 0x812:
        fcn.1801f6ae0(arg1,0x180000000,0x812,CONCAT71(Var12,1));
        fcn.1801f5f30(arg1);
        break;
    case 0x815:
        fVar15 = sub.api_ms_win_crt_math_l1_1_0.dll_log(global.0x1802cb050 / *(*(arg1 + 0x188) + 0x98));
        fVar16 = sub.api_ms_win_crt_math_l1_1_0.dll_log(global.0x1802cac80);
        iStack_68 = 0xc - (fVar15 / fVar16 + global.0x1802cac78);
        *(arg1 + 0x100) = iStack_68;
        (**(*piVar1 + 0x90))(piVar1);
        (**(**(arg1 + 0x78) + 0x88))(*(arg1 + 0x78),&iStack_68);
        *(arg1 + 0x100) = iStack_68;
        if (*(arg1 + 0x180) != NULL) {
            (**(**(arg1 + 0x180) + 0x100))();
        }
        iVar8 = *(arg1 + 0x188);
        if (iVar8 != 0) {
            iVar10 = 0xc - *(arg1 + 0x100);
            if (iVar10 != 2) {
                sub.api_ms_win_crt_math_l1_1_0.dll_pow(global.0x1802cac80,iVar10);
            }
            fcn.180217970(iVar8);
        }
code_r0x0001801f4d0a:
code_r0x0001801f4d0f:
        fcn.1801f5f30(arg1);
        break;
    case 0x826:
        iVar10 = *(*(arg1 + 0x108) + 0xcc);
        *(arg1 + 0x104) = iVar10;
        (**(*piVar1 + 0x108))(piVar1,iVar10 != 0);
        fcn.1801f5f30(arg1);
        break;
    default:
        goto code_r0x0001801f4d0f;
    }
code_r0x0001801f4d65:
    fcn.1802a2a80(uStack_58 ^ auStack_a8);
    return;
}

