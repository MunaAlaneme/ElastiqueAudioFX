
void fcn.18022b3b0(int64_t arg1,int64_t arg2)

{
    uchar auVar1 [16];
    int iVar2;
    int iVar3;
    uint uVar4;
    uint uVar5;
    ulong uVar6;
    ulong uVar7;
    int64_t iVar8;
    int iVar9;
    int iVar10;
    uint32_t uVar11;
    int *piVar12;
    uint64_t uVar13;
    int *piVar14;
    int64_t iVar15;
    int64_t var_190h;
    uchar auStack_2d8 [32];
    uchar *puStack_2b8;
    ulong uStack_2b0;
    int iStack_2a8;
    ulong uStack_2a0;
    int *piStack_298;
    int iStack_290;
    int iStack_28c;
    uint uStack_288;
    uint uStack_284;
    int64_t iStack_280;
    ulong uStack_278;
    uint64_t uStack_270;
    uchar auStack_268 [16];
    int aiStack_258 [116];
    int lpString;
    uint64_t uStack_48;
    
    uStack_48 = global.hTemplateFile.0x180327f38 ^ auStack_2d8;
    auStack_268 = *(arg1 + 0x28);
    (*_sym.imp.USER32.dll_GetClientRect)(*arg1,auStack_268);
    (*_sym.imp.USER32.dll_FillRect)(arg2,auStack_268,0x10);
    if ((*(arg1 + 0x10) != 0) && (*(arg1 + 0x20) != 0)) {
        auStack_268 = *(arg1 + 0x28);
        iVar3 = (*_sym.imp.USER32.dll_GetWindowTextW)(*arg1,aiStack_258,0x104);
        if ((0 < iVar3) && (auStack_268 = *(arg1 + 0x58), **(arg1 + 0x58) < *(arg1 + 0x60))) {
            uVar6 = (*_sym.imp.GDI32.dll_GetStockObject)(6);
            uVar7 = (*_sym.imp.GDI32.dll_GetStockObject)(5);
            uVar6 = (*_sym.imp.GDI32.dll_SelectObject)(arg2,uVar6);
            uVar7 = (*_sym.imp.GDI32.dll_SelectObject)(arg2,uVar7);
            puStack_2b8 = CONCAT44(puStack_2b8._4_4_,auStack_268._12_4_);
            (*_sym.imp.GDI32.dll_Rectangle)(arg2,auStack_268._0_4_,auStack_268._4_4_,auStack_268._8_4_);
            (*_sym.imp.GDI32.dll_SelectObject)(arg2,uVar6);
            (*_sym.imp.GDI32.dll_SelectObject)(arg2,uVar7);
            auStack_268 = *(arg1 + 0x38);
            (*_sym.imp.GDI32.dll_SetTextColor)(arg2,0xffffff);
            (*_sym.imp.GDI32.dll_SetBkColor)(arg2,0x969696);
            uVar6 = sym.sfzplane_x64.dll_SfGetUIFont(0x68);
            uVar6 = (*_sym.imp.GDI32.dll_SelectObject)(arg2,uVar6);
            (*_sym.imp.GDI32.dll_GetTextExtentPointW)(arg2,aiStack_258,iVar3,&iStack_290);
            uStack_2a0 = 0;
            uStack_2b0 = aiStack_258;
            puStack_2b8 = auStack_268;
            iStack_2a8 = iVar3;
            (*_sym.imp.GDI32.dll_ExtTextOutW)
                      (arg2,auStack_268._0_4_ + 4,(auStack_268._4_4_ + 1 + (auStack_268._12_4_ - iStack_28c)) / 2,6);
            piVar14 = *(arg1 + 0x50);
            piStack_298 = piVar14;
            if ((piVar14 != NULL) && (iVar3 = *piVar14, 0 < iVar3)) {
                auStack_268 = *(arg1 + 0x68);
                uStack_2a0 = 0;
                puStack_2b8 = auStack_268;
                iStack_2a8 = 0;
                uStack_2b0 = NULL;
                (*_sym.imp.GDI32.dll_ExtTextOutW)(arg2,0,0,2);
                uVar6 = sym.sfzplane_x64.dll_SfGetUIFont(0x6e);
                uStack_278 = (*_sym.imp.GDI32.dll_SelectObject)(arg2,uVar6);
                iVar3 = iVar3 + -1;
                iStack_280 = iVar3;
                if (-1 < iVar3) {
                    do {
                        iVar15 = iStack_280;
                        piVar12 = *(piVar14 + 2) * iStack_280 + *(piVar14 + 4);
                        if (*piVar12 == 0) {
                            auVar1 = *(piVar12 + 3);
                            uVar13 = auVar1._0_8_;
                            uStack_270 = uVar13;
                            auStack_268 = auVar1;
                            (*_sym.imp.GDI32.dll_SetBkColor)(arg2,0x969696);
                            puStack_2b8._0_4_ = piVar12[0x2b];
                            fcn.180229200(arg2,auStack_268._0_4_,auStack_268._4_4_,
                                          auStack_268._8_4_ - auStack_268._0_4_);
                            puStack_2b8 = CONCAT44(puStack_2b8._4_4_,piVar12[0x2c]);
                            fcn.180229200(arg2,auStack_268._0_4_,auStack_268._12_4_ - 1,
                                          auStack_268._8_4_ - auStack_268._0_4_);
                            iVar3 = auVar1._4_4_;
                            if (piVar12[0x28] == 0) {
                                if ((piVar12[0x2a] == 1) && (*(arg1 + 0x88) != 0)) {
                                    uStack_2b0 = uStack_2b0._4_4_ << 0x20;
                                    puStack_2b8 = CONCAT44(puStack_2b8._4_4_,iVar3 + 1);
                                    fcn.18022d8b0(*(arg1 + 0x88),piVar12[0x27],arg2,auVar1._0_4_ + 1);
                                    goto code_r0x00018022b735;
                                }
                                if ((piVar12[0x29] != 0) || (iVar8 = *(arg1 + 0x90), iVar8 == 0)) {
                                    if ((piVar12[2] == 1) && (*(arg1 + 0x88) != 0)) {
                                        uStack_2b0 = uStack_2b0._4_4_ << 0x20;
                                        puStack_2b8._0_4_ = iVar3;
                                        fcn.18022d8b0(*(arg1 + 0x88),piVar12[0x27],arg2,uVar13 & 0xffffffff);
                                        uVar11 = auStack_268._8_4_ - auStack_268._0_4_;
                                        iVar3 = auStack_268._12_4_ - auStack_268._4_4_;
                                        uVar4 = (*_sym.imp.GDI32.dll_SetBkColor)(arg2,0xffffff);
                                        puStack_2b8._0_4_ = 1;
                                        fcn.180229200(arg2,auStack_268._0_4_,auStack_268._4_4_,uVar11 - 1);
                                        puStack_2b8 = CONCAT44(puStack_2b8._4_4_,iVar3 + -1);
                                        fcn.180229200(arg2,auStack_268._0_4_,auStack_268._4_4_,1);
                                        uVar6 = 0;
                                        goto code_r0x00018022b792;
                                    }
                                    iVar8 = *(arg1 + 0x80);
                                    if (iVar8 == 0) goto code_r0x00018022bb23;
                                }
code_r0x00018022bb05:
                                uStack_2b0 = uStack_2b0._4_4_ << 0x20;
                                puStack_2b8 = CONCAT44(puStack_2b8._4_4_,iVar3);
                                fcn.18022d8b0(iVar8,piVar12[0x27],arg2,uVar13 & 0xffffffff);
                            }
                            else if (piVar12[0x28] == 2) {
                                if ((piVar12[0x29] == 0) && (iVar8 = *(arg1 + 0x88), iVar8 != 0))
                                goto code_r0x00018022bb05;
                                if (*(arg1 + 0x88) != 0) {
                                    iVar8 = sym.sfzplane_x64.dll_SfGetUIBrush(0x2711);
                                    if (iVar8 != 0) {
                                        (*_sym.imp.GDI32.dll_SetBrushOrgEx)
                                                  (arg2,uVar13 & 0xffffffff,uVar13 >> 0x20,&uStack_288);
                                        uVar6 = (*_sym.imp.GDI32.dll_SelectObject)(arg2,iVar8);
                                        uVar4 = (*_sym.imp.GDI32.dll_SetTextColor)(arg2,0xd2d2d2);
                                        uVar5 = (*_sym.imp.GDI32.dll_SetBkColor)(arg2,0x969696);
                                        uVar13 = auStack_268._0_8_ & 0xffffffff;
                                        uStack_2b0 = CONCAT44(uStack_2b0._4_4_,0xf00021);
                                        puStack_2b8 = CONCAT44(puStack_2b8._4_4_,auStack_268._12_4_ - auStack_268._4_4_
                                                              );
                                        (*_sym.imp.GDI32.dll_PatBlt)
                                                  (arg2,uVar13,auStack_268._4_4_,
                                                   auStack_268._8_4_ - auStack_268._0_4_);
                                        (*_sym.imp.GDI32.dll_SelectObject)(arg2,uVar6);
                                        (*_sym.imp.GDI32.dll_SetTextColor)(arg2,uVar4);
                                        (*_sym.imp.GDI32.dll_SetBkColor)(arg2,uVar5);
                                        (*_sym.imp.GDI32.dll_SetBrushOrgEx)(arg2,uStack_288,uStack_284,&uStack_288);
                                        uVar13 = uStack_270;
                                        iVar15 = iStack_280;
                                    }
                                    uStack_2b0 = CONCAT44(uStack_2b0._4_4_,1);
                                    puStack_2b8 = CONCAT44(puStack_2b8._4_4_,iVar3 + 1);
                                    fcn.18022d8b0(*(arg1 + 0x88),piVar12[0x27],arg2,uVar13 + 1);
                                    goto code_r0x00018022b735;
                                }
                            }
code_r0x00018022bb23:
                            piVar14 = piStack_298;
                        }
                        else if (*piVar12 == 1) {
                            piVar14 = piVar12 + 7;
                            if (piVar14 == NULL) {
                                uVar13 = 0;
                            }
                            else {
                                uVar13 = 0xffffffffffffffff;
                                do {
                                    uVar13 = uVar13 + 1;
                                } while (*(piVar14 + uVar13 * 2) != 0);
                            }
                            (*_sym.imp.GDI32.dll_GetTextExtentPointW)(arg2,piVar14,uVar13 & 0xffffffff,&iStack_290);
                            (*_sym.imp.GDI32.dll_SetTextColor)(arg2,0xffffff);
                            auStack_268 = *(piVar12 + 3);
                            iVar3 = (auStack_268._8_4_ - iStack_290) + auStack_268._0_4_;
                            if (iVar3 < 0) {
                                iVar3 = iVar3 + 1;
                            }
                            iVar9 = (auStack_268._4_4_ + auStack_268._12_4_) - iStack_28c;
                            iVar10 = iVar9 + 1;
                            if (iVar10 < 0) {
                                iVar10 = iVar9 + 2;
                            }
                            uStack_2a0 = 0;
                            puStack_2b8 = auStack_268;
                            iVar9 = (iVar10 >> 1) + 1;
                            iVar2 = (iVar3 >> 1) + 1;
                            if (piVar12[0x2a] == 0) {
                                iVar9 = iVar10 >> 1;
                                iVar2 = iVar3 >> 1;
                            }
                            uStack_2b0 = piVar14;
                            iStack_2a8 = uVar13;
                            (*_sym.imp.GDI32.dll_ExtTextOutW)(arg2,iVar2,iVar9,6);
                            if (piVar12[0x2a] == 0) {
                                if (piVar12[2] == 0) goto code_r0x00018022bb23;
                                uVar11 = auStack_268._8_4_ - auStack_268._0_4_;
                                iVar3 = auStack_268._12_4_ - auStack_268._4_4_;
                                uVar4 = (*_sym.imp.GDI32.dll_SetBkColor)(arg2,0xffffff);
                                puStack_2b8._0_4_ = 1;
                                fcn.180229200(arg2,auStack_268._0_4_,auStack_268._4_4_,uVar11 - 1);
                                puStack_2b8 = CONCAT44(puStack_2b8._4_4_,iVar3 + -1);
                                fcn.180229200(arg2,auStack_268._0_4_,auStack_268._4_4_,1);
                                uVar6 = 0;
                            }
                            else {
code_r0x00018022b735:
                                uVar11 = auStack_268._8_4_ - auStack_268._0_4_;
                                iVar3 = auStack_268._12_4_ - auStack_268._4_4_;
                                uVar4 = (*_sym.imp.GDI32.dll_SetBkColor)(arg2,0);
                                puStack_2b8._0_4_ = 1;
                                fcn.180229200(arg2,auStack_268._0_4_,auStack_268._4_4_,uVar11 - 1);
                                puStack_2b8 = CONCAT44(puStack_2b8._4_4_,iVar3 + -1);
                                fcn.180229200(arg2,auStack_268._0_4_,auStack_268._4_4_,1);
                                uVar6 = 0xffffff;
                            }
code_r0x00018022b792:
                            (*_sym.imp.GDI32.dll_SetBkColor)(arg2,uVar6);
                            puStack_2b8._0_4_ = 1;
                            fcn.180229200(arg2,auStack_268._0_4_,auStack_268._12_4_ - 1,uVar11);
                            puStack_2b8 = CONCAT44(puStack_2b8._4_4_,iVar3);
                            fcn.180229200(arg2,auStack_268._8_4_ + -1,auStack_268._4_4_,1);
                            (*_sym.imp.GDI32.dll_SetBkColor)(arg2,uVar4);
                            goto code_r0x00018022bb23;
                        }
                        iStack_280 = iVar15 + -1;
                    } while (-1 < iStack_280);
                }
                uVar6 = uStack_278;
            }
            (*_sym.imp.GDI32.dll_SelectObject)(arg2,uVar6);
        }
    }
    fcn.1802a2a80(uStack_48 ^ auStack_2d8);
    return;
}

