
void sym.sfzplane_x64.dll_SpinnerInst_Draw(int64_t arg1,int64_t arg2)

{
    uint32_t uVar1;
    bool bVar2;
    uint uVar3;
    uint uVar4;
    int iVar5;
    int iVar6;
    uint uVar7;
    int64_t iVar8;
    int *piVar9;
    code *pcVar10;
    uint32_t uVar11;
    ulong uVar12;
    ulong uVar13;
    bool bVar14;
    uchar auStack_108 [32];
    uint uStack_e8;
    ulong uStack_e0;
    uint32_t auStack_d8 [2];
    uint uStack_d0;
    uint uStack_c8;
    uint uStack_c4;
    ulong uStack_b8;
    ulong uStack_b0;
    int iStack_a8;
    uint32_t uStack_a4;
    uint32_t uStack_a0;
    uint32_t uStack_9c;
    int iStack_98;
    int iStack_94;
    int iStack_90;
    int iStack_8c;
    ulong uStack_88;
    ulong uStack_80;
    int iStack_78;
    int iStack_74;
    int iStack_70;
    int iStack_6c;
    int iStack_68;
    int iStack_64;
    int iStack_60;
    int iStack_5c;
    int iStack_58;
    int iStack_54;
    int iStack_50;
    int iStack_4c;
    uint64_t uStack_48;
    
    iVar8 = sym.sfzplane_x64.dll_XPTheme_GetDefault();
    if (((iVar8 == 0) || (piVar9 = sym.sfzplane_x64.dll_XPTheme_GetDefault(), *piVar9 == 0)) ||
       (bVar14 = true, *(global.0x18033d330 + 0x70) == 0)) {
        bVar14 = false;
    }
    bVar2 = false;
    if ((*arg1 & 0x2000) == 0) {
        bVar2 = bVar14;
    }
    if (bVar2) {
        uStack_48 = global.hTemplateFile.0x180327f38 ^ auStack_d8;
        uStack_e0 = 0x180226425;
        iVar5 = (*_sym.imp.USER32.dll_IsWindowEnabled)(*(arg1 + 0x50));
        uStack_88._0_4_ = *(arg1 + 200);
        uStack_88._4_4_ = *(arg1 + 0xcc);
        uStack_80._0_4_ = *(arg1 + 0xd0);
        uStack_80._4_4_ = *(arg1 + 0xd4);
        bVar14 = iVar5 == 0;
        uVar3 = 4;
        if (*(arg1 + 0x44) != 0) {
            uStack_b8 = &uStack_88;
            uStack_b0 = NULL;
            uVar13 = 1;
            if (bVar14) {
                uVar13 = 4;
            }
            uStack_e0 = 0x180226479;
            (**(global.0x18033d330 + 0xa8))(*(global.0x18033d330 + 0x78),arg2,1,uVar13);
            uStack_88._0_4_ = uStack_88 + 1;
            uStack_80._0_4_ = uStack_80 + -1;
            uStack_88._4_4_ = uStack_88._4_4_ + 1;
            uStack_80._4_4_ = uStack_80._4_4_ + -1;
        }
        iStack_58 = *(arg1 + 0xe0);
        iStack_54 = *(arg1 + 0xe4);
        iStack_50 = *(arg1 + 0xe8);
        iStack_4c = *(arg1 + 0xec);
        if (*(arg1 + 0x2c) == 0) {
            iStack_74 = uStack_88._4_4_;
            iStack_70 = iStack_58;
            iStack_68 = iStack_50;
            iStack_5c = uStack_80._4_4_;
        }
        else {
            iStack_5c = *(arg1 + 0xe0) >> 0x20;
            iStack_74 = *(arg1 + 0xe8) >> 0x20;
            iStack_70 = uStack_80;
            iStack_68 = uStack_88;
        }
        uStack_e0 = 0x1802264ec;
        iStack_78 = uStack_88;
        iStack_6c = uStack_80._4_4_;
        iStack_64 = uStack_88._4_4_;
        iStack_60 = uStack_80;
        iVar5 = (**(global.0x18033d330 + 0x108))(*(global.0x18033d330 + 0x70),3,1);
        if (iVar5 != 0) {
            uStack_e0 = 0x180226508;
            (**(global.0x18033d330 + 0x200))(*(arg1 + 0x50),arg2,&uStack_88);
        }
        if (*(arg1 + 0x38) == 0) {
            uStack_e0 = 0x180226692;
            iVar6 = sym.sfzplane_x64.dll_SfOSVersionOK(7,0);
            iVar5 = *(arg1 + 0x2c);
            if (iVar6 == 0) {
                if (iVar5 == 0) {
                    if (bVar14) {
                        uVar13 = 0x10;
                    }
                    else {
                        uVar13 = 0xd;
                        if (*(arg1 + 0x20) != 0) {
                            uVar13 = 0xf;
                        }
                    }
                    uStack_b0 = &uStack_88;
                    uStack_b8 = &iStack_68;
                    uStack_e0 = 0x180226a0a;
                    (**(global.0x18033d330 + 0xa8))(*(global.0x18033d330 + 0x70),arg2,1,uVar13);
                    pcVar10 = *(global.0x18033d330 + 0xa8);
                    if (bVar14) {
                        uVar7 = 0xc;
                    }
                    else {
                        uVar7 = 9;
                        if (*(arg1 + 0x24) != 0) {
                            uVar7 = 0xb;
                        }
                    }
                }
                else {
                    if (bVar14) {
                        uVar13 = 4;
                    }
                    else {
                        uVar13 = 1;
                        if (*(arg1 + 0x20) != 0) {
                            uVar13 = 3;
                        }
                    }
                    uStack_b0 = &uStack_88;
                    uStack_b8 = &iStack_68;
                    uStack_e0 = 0x180226995;
                    (**(global.0x18033d330 + 0xa8))(*(global.0x18033d330 + 0x70),arg2,1,uVar13);
                    pcVar10 = *(global.0x18033d330 + 0xa8);
                    if (bVar14) {
                        uVar7 = 8;
                    }
                    else {
                        uVar7 = 5;
                        if (*(arg1 + 0x24) != 0) {
                            uVar7 = 7;
                        }
                    }
                }
                uStack_b0 = &uStack_88;
                uStack_b8 = &iStack_78;
                uStack_e0 = 0x180226a59;
                (*pcVar10)(*(global.0x18033d330 + 0x70),arg2,1,uVar7);
            }
            else {
                if (iVar5 == 0) {
                    iStack_68 = iStack_50 + -1;
                    iStack_70 = iStack_58 + 1;
                }
                else {
                    iStack_5c = iStack_54 + 1;
                    iStack_74 = iStack_4c + -1;
                }
                if (bVar14) {
                    uVar13 = 4;
                }
                else {
                    uVar13 = 1;
                    if (*(arg1 + 0x20) != 0) {
                        uVar13 = 3;
                    }
                }
                uStack_b0 = &uStack_88;
                uStack_b8 = &iStack_68;
                uStack_e0 = 0x18022670e;
                (**(global.0x18033d330 + 0xa8))(*(global.0x18033d330 + 0x70),arg2,(iVar5 != 0) + '\x02',uVar13);
                if (bVar14) {
                    uVar13 = 4;
                }
                else {
                    uVar13 = 1;
                    if (*(arg1 + 0x24) != 0) {
                        uVar13 = 3;
                    }
                }
                uStack_b0 = &uStack_88;
                uStack_b8 = &iStack_78;
                uStack_e0 = 0x180226753;
                (**(global.0x18033d330 + 0xa8))(*(global.0x18033d330 + 0x70),arg2,(iVar5 != 0) + '\x02',uVar13);
                uVar13 = 0x10;
                if (!bVar14) {
                    uVar13 = 0x12;
                }
                uStack_e0 = 0x180226768;
                uVar7 = (*_sym.imp.USER32.dll_GetSysColor)(uVar13);
                uStack_e0 = 0x180226773;
                iStack_94 = (*_sym.imp.GDI32.dll_SetBkColor)(arg2,uVar7);
                uStack_b8._0_4_ = 1;
                iVar5 = iStack_68 + (iStack_60 - iStack_68) / 2;
                uVar1 = iStack_64 + (iStack_5c - iStack_64) / 2;
                if (*(arg1 + 0x2c) == 0) {
                    uStack_e0 = 0x18022685c;
                    fcn.180229200(arg2,iVar5 + 1,uVar1,1);
                    uStack_b8._0_4_ = 3;
                    uStack_e0 = 0x18022687a;
                    fcn.180229200(arg2,iVar5,uVar1 - 1,1);
                    uVar7 = 5;
                    uStack_b8 = CONCAT44(uStack_b8._4_4_,5);
                    uStack_e0 = 0x18022689a;
                    fcn.180229200(arg2,iVar5 + -1,uVar1 - 2,1);
                    uStack_9c = 1;
                    uStack_a4 = 1;
                    iStack_a8 = 3;
                    iVar6 = iStack_78 + (iStack_70 - iStack_78) / 2;
                    iVar5 = iVar6 + 1;
                    uVar1 = iStack_74 + (iStack_6c - iStack_74) / 2;
                    iStack_98 = iVar6 + -1;
                    uVar11 = uVar1 - 2;
                    uStack_a0 = uVar1 - 1;
                }
                else {
                    uStack_e0 = 0x1802267c4;
                    fcn.180229200(arg2,iVar5 + -2,uVar1 + 1,5);
                    uStack_b8._0_4_ = 1;
                    uStack_e0 = 0x1802267df;
                    fcn.180229200(arg2,iVar5 + -1,uVar1,3);
                    uStack_b8 = CONCAT44(uStack_b8._4_4_,1);
                    uStack_e0 = 0x1802267fb;
                    fcn.180229200(arg2,iVar5,uVar1 - 1,1);
                    uStack_9c = 5;
                    uStack_a4 = 3;
                    iStack_a8 = 1;
                    uVar7 = 1;
                    iVar5 = iStack_78 + (iStack_70 - iStack_78) / 2;
                    iStack_98 = iVar5 + -2;
                    iVar6 = iVar5 + -1;
                    uStack_a0 = (iStack_6c - iStack_74) / 2 + iStack_74;
                    uVar1 = uStack_a0 - 1;
                    uVar11 = uStack_a0 + 1;
                }
                uStack_e0 = 0x1802268ff;
                uStack_b8._0_4_ = uVar7;
                fcn.180229200(arg2,iVar5,uVar11,1);
                uStack_b8._0_4_ = iStack_a8;
                uStack_e0 = 0x180226919;
                fcn.180229200(arg2,iVar6,uStack_a0,uStack_a4);
                uStack_b8 = CONCAT44(uStack_b8._4_4_,1);
                uStack_e0 = 0x180226933;
                fcn.180229200(arg2,iStack_98,uVar1,uStack_9c);
                uStack_e0 = 0x18022693f;
                (*_sym.imp.GDI32.dll_SetBkColor)(arg2,iStack_94);
            }
            if (*(arg1 + 0x30) != 0) goto code_r0x000180226ad2;
            pcVar10 = *(global.0x18033d330 + 0xa8);
            if (*(arg1 + 0x2c) == 0) goto code_r0x000180226a99;
            if (bVar14) goto code_r0x000180226672;
            uVar13 = 3;
            uVar3 = 1;
            if (*(arg1 + 0xb8) == 5) {
                uVar3 = 3;
            }
        }
        else {
            if (*(arg1 + 0x2c) == 0) {
                if (bVar14) {
                    uVar13 = 4;
                }
                else {
                    uVar13 = 1;
                    if (*(arg1 + 0x20) != 0) {
                        uVar13 = 3;
                    }
                }
                uStack_b0 = &uStack_88;
                uStack_b8 = &iStack_68;
                uStack_e0 = 0x1802265c3;
                (**(global.0x18033d330 + 0xa8))(*(global.0x18033d330 + 0x70),arg2,2,uVar13);
                pcVar10 = *(global.0x18033d330 + 0xa8);
                if (bVar14) {
                    uVar13 = 4;
                }
                else {
                    uVar13 = 1;
                    if (*(arg1 + 0x24) != 0) {
                        uVar13 = 3;
                    }
                }
                uVar12 = 2;
            }
            else {
                if (bVar14) {
                    uVar13 = 4;
                }
                else {
                    uVar13 = 1;
                    if (*(arg1 + 0x20) != 0) {
                        uVar13 = 3;
                    }
                }
                uStack_b0 = &uStack_88;
                uStack_b8 = &iStack_68;
                uStack_e0 = 0x18022655c;
                (**(global.0x18033d330 + 0xa8))(*(global.0x18033d330 + 0x70),arg2,3,uVar13);
                pcVar10 = *(global.0x18033d330 + 0xa8);
                if (bVar14) {
                    uVar13 = 4;
                    uVar12 = 3;
                }
                else {
                    uVar12 = 3;
                    uVar13 = 1;
                    if (*(arg1 + 0x24) != 0) {
                        uVar13 = 3;
                    }
                }
            }
            uStack_b0 = &uStack_88;
            uStack_b8 = &iStack_78;
            uStack_e0 = 0x18022660a;
            (*pcVar10)(*(global.0x18033d330 + 0x70),arg2,uVar12,uVar13);
            uStack_b8._0_4_ = 1;
            uStack_e0 = 0x180226624;
            fcn.1802258b0(arg1,arg2,&iStack_68,bVar14);
            uStack_b8 = uStack_b8._4_4_ << 0x20;
            uStack_e0 = 0x18022663b;
            fcn.1802258b0(arg1,arg2,&iStack_78,bVar14);
            if (*(arg1 + 0x30) != 0) goto code_r0x000180226ad2;
            pcVar10 = *(global.0x18033d330 + 0xa8);
            if (*(arg1 + 0x2c) == 0) {
code_r0x000180226a99:
                if ((!bVar14) && (uVar3 = 1, *(arg1 + 0xb8) == 5)) {
                    uVar3 = 3;
                }
                uVar13 = 2;
            }
            else {
                if ((!bVar14) && (uVar3 = 1, *(arg1 + 0xb8) == 5)) {
                    uVar3 = 3;
                }
code_r0x000180226672:
                uVar13 = 3;
            }
        }
        uStack_b0 = &uStack_88;
        uStack_b8 = &iStack_58;
        uStack_e0 = 0x180226ad2;
        (*pcVar10)(*(global.0x18033d330 + 0x70),arg2,uVar13,uVar3);
code_r0x000180226ad2:
        uStack_e0 = 0x180226ade;
        fcn.1802a2a80(uStack_48 ^ auStack_d8);
        return;
    }
    uStack_48 = global.hTemplateFile.0x180327f38 ^ auStack_108;
    iVar5 = (*_sym.imp.USER32.dll_IsWindowEnabled)(*(arg1 + 0x50));
    bVar14 = iVar5 == 0;
    uStack_c8 = sym.sfzplane_x64.dll__SfGetUIColor__YAKW4ColorType_Skinning___Z(0xf0);
    uVar3 = sym.sfzplane_x64.dll__SfGetUIColor__YAKW4ColorType_Skinning___Z(0xed);
    uVar7 = sym.sfzplane_x64.dll__SfGetUIColor__YAKW4ColorType_Skinning___Z(0xee);
    uStack_c4 = sym.sfzplane_x64.dll__SfGetUIColor__YAKW4ColorType_Skinning___Z(0xef);
    uVar4 = sym.sfzplane_x64.dll__SfGetUIColor__YAKW4ColorType_Skinning___Z(0xef);
    if (iVar5 == 0) {
        uVar3 = sym.sfzplane_x64.dll__SfGetUIColor__YAKW4ColorType_Skinning___Z(0xf6);
        uVar4 = sym.sfzplane_x64.dll__SfGetUIColor__YAKW4ColorType_Skinning___Z(0xf8);
    }
    iStack_98 = *(arg1 + 200);
    iStack_94 = *(arg1 + 0xcc);
    iStack_90 = *(arg1 + 0xd0);
    iStack_8c = *(arg1 + 0xd4);
    iVar5 = 0;
    if (*(arg1 + 0x44) != 0) {
        auStack_d8[0] = 1;
        uStack_e0 = CONCAT44(uStack_e0._4_4_,uVar3);
        uStack_e8 = 0;
        uStack_d0 = uVar7;
        sym.sfzplane_x64.dll_SfDrawEdge(arg2,&iStack_98,4,0xf);
        iStack_98 = iStack_98 + 1;
        iStack_90 = iStack_90 + -1;
        iStack_94 = iStack_94 + 1;
        iStack_8c = iStack_8c + -1;
        iVar5 = *(arg1 + 0x44);
    }
    if (*(arg1 + 0x2c) == 0) {
        uStack_b8._0_4_ = *(arg1 + 0xe8);
        uStack_a0 = *(arg1 + 0xe0);
        uStack_a4 = iStack_94;
        uStack_b0._4_4_ = iStack_8c;
        if (*(arg1 + 0x30) == 0) {
            uStack_b8._0_4_ = uStack_b8 + -1;
            uStack_a0 = uStack_a0 + 1;
        }
    }
    else {
        uStack_b0._4_4_ = *(arg1 + 0xe4);
        uStack_a4 = *(arg1 + 0xec);
        uStack_a0 = iStack_90;
        uStack_b8._0_4_ = iStack_98;
        if (*(arg1 + 0x30) == 0) {
            uStack_b0._4_4_ = uStack_b0._4_4_ + 1;
            uStack_a4 = uStack_a4 + -1;
        }
    }
    iVar6 = *(arg1 + 0x20);
    auStack_d8[0] = iVar5 != 0;
    iVar8 = 0x80f;
    if (iVar5 == 0) {
        iVar8 = 0x800;
    }
    uStack_e8 = 0;
    uStack_d0 = uVar7;
    iStack_a8 = iStack_98;
    uStack_9c = iStack_8c;
    uStack_e0._0_4_ = uVar3;
    uStack_b8._4_4_ = iStack_94;
    uStack_b0._0_4_ = iStack_90;
    sym.sfzplane_x64.dll_SfDrawEdge(arg2,&uStack_b8,auStack_d8[0],iVar8);
    if (iVar6 != 0) {
        uStack_e0._0_4_ = sym.sfzplane_x64.dll__SfGetUIColor__YAKW4ColorType_Skinning___Z(0xf0);
        auStack_d8[0] = 1;
        uStack_e8 = 0;
        uStack_d0 = uVar7;
        sym.sfzplane_x64.dll_SfDrawEdge(arg2,&uStack_b8,1,0x80f);
    }
    iVar5 = *(arg1 + 0x44);
    iVar6 = *(arg1 + 0x24);
    auStack_d8[0] = iVar5 != 0;
    iVar8 = 0x80f;
    if (iVar5 == 0) {
        iVar8 = 0x800;
    }
    uStack_e8 = 0;
    uStack_d0 = uVar7;
    uStack_e0._0_4_ = uVar3;
    sym.sfzplane_x64.dll_SfDrawEdge(arg2,&iStack_a8,iVar5 != 0,iVar8);
    if (iVar6 != 0) {
        uStack_e0._0_4_ = sym.sfzplane_x64.dll__SfGetUIColor__YAKW4ColorType_Skinning___Z(0xf0);
        auStack_d8[0] = 1;
        uStack_e8 = 0;
        uStack_d0 = uVar7;
        sym.sfzplane_x64.dll_SfDrawEdge(arg2,&iStack_a8,1,0x80f);
    }
    if (*(arg1 + 0x30) == 0) {
        uStack_88 = *(arg1 + 0xe0);
        uStack_80 = *(arg1 + 0xe8);
        iVar5 = *(arg1 + 0x44);
        if (iVar5 != 0) {
            uStack_88._4_4_ = uStack_88 >> 0x20;
            uStack_80._4_4_ = uStack_80 >> 0x20;
            uStack_88 = CONCAT44(uStack_88._4_4_ + 1,uStack_88 + 1);
            uStack_80 = CONCAT44(uStack_80._4_4_ + -1,uStack_80 + -1);
        }
        iVar6 = *(arg1 + 0xb8);
        auStack_d8[0] = iVar5 != 0;
        iVar8 = 0x805;
        if (iVar5 == 0) {
            iVar8 = 0x800;
        }
        uStack_e8 = 0;
        uStack_d0 = uVar7;
        uStack_e0._0_4_ = uVar3;
        sym.sfzplane_x64.dll_SfDrawEdge(arg2,&uStack_88,iVar5 != 0,iVar8);
        if (iVar6 == 5) {
            uStack_e0._0_4_ = sym.sfzplane_x64.dll__SfGetUIColor__YAKW4ColorType_Skinning___Z(0xf0);
            auStack_d8[0] = 1;
            uStack_e8 = 0;
            uStack_d0 = uVar7;
            sym.sfzplane_x64.dll_SfDrawEdge(arg2,&uStack_88,1,0x805);
        }
    }
    iVar5 = uStack_b0 + -1;
    iVar6 = uStack_b0._4_4_ + -1;
    if (*(arg1 + 0x20) != 0) {
        uStack_b8._0_4_ = uStack_b8 + 1;
        uStack_b8._4_4_ = uStack_b8._4_4_ + 1;
        iVar5 = uStack_b0;
        iVar6 = uStack_b0._4_4_;
    }
    uStack_b0._4_4_ = iVar6;
    uStack_b0._0_4_ = iVar5;
    uVar1 = uStack_a0 + -1;
    uVar11 = uStack_9c + -1;
    if (*(arg1 + 0x24) != 0) {
        iStack_a8 = iStack_a8 + 1;
        uStack_a4 = uStack_a4 + 1;
        uVar1 = uStack_a0;
        uVar11 = uStack_9c;
    }
    uStack_9c = uVar11;
    uStack_a0 = uVar1;
    if (*(arg1 + 0x38) != 0) {
        uStack_e8 = 1;
        fcn.1802255f0(arg1,arg2,&uStack_b8,bVar14);
        uStack_e8 = 0;
        fcn.1802255f0(arg1,arg2,&iStack_a8,bVar14);
        goto code_r0x0001802263b9;
    }
    uVar13 = (*_sym.imp.GDI32.dll_GetStockObject)(0x12);
    uVar13 = (*_sym.imp.GDI32.dll_SelectObject)(arg2,uVar13);
    (*_sym.imp.GDI32.dll_SetDCBrushColor)(arg2,uStack_c4);
    uVar12 = (*_sym.imp.GDI32.dll_GetStockObject)(0x13);
    uVar12 = (*_sym.imp.GDI32.dll_SelectObject)(arg2,uVar12);
    (*_sym.imp.GDI32.dll_SetDCPenColor)(arg2,uVar4);
    iVar5 = *(arg1 + 0x44);
    if (*(arg1 + 0x2c) == 0) {
        iStack_60 = uStack_b8 + 2;
        iStack_58 = uStack_b0 + -2;
        iStack_5c = uStack_b8._4_4_ + 3;
        uStack_b0._4_4_ = uStack_b0._4_4_ + -3;
        if (iVar5 == 0) {
            iStack_60 = uStack_b8 + 3;
        }
        uStack_a4 = uStack_a4 + 3;
        iStack_a8 = iStack_a8 + 2;
        iStack_54 = (uStack_b0._4_4_ + iStack_5c) / 2;
        iStack_4c = iStack_54 * 2 - iStack_5c;
        uStack_9c = uStack_9c + -3;
        uVar1 = uStack_a0 + -2;
        if (iVar5 == 0) {
            uVar1 = uStack_a0 + -3;
        }
        uStack_a0 = uVar1;
        iStack_6c = (uStack_9c + uStack_a4) / 2;
        iStack_64 = iStack_6c * 2 - uStack_a4;
        iStack_78 = uStack_a0;
        iStack_74 = uStack_a4;
        iStack_70 = iStack_a8;
        iStack_68 = uStack_a0;
        iStack_50 = iStack_60;
        uStack_b8._0_4_ = iStack_60;
        uStack_b8._4_4_ = iStack_5c;
        uStack_b0._0_4_ = iStack_58;
        if (!bVar14) goto code_r0x00018022637e;
        (*_sym.imp.GDI32.dll_MoveToEx)(arg2,iStack_58,iStack_54,0);
        (*_sym.imp.GDI32.dll_LineTo)(arg2,iStack_60,iStack_5c);
        (*_sym.imp.GDI32.dll_LineTo)(arg2,iStack_50,iStack_4c + 1);
        (*_sym.imp.GDI32.dll_MoveToEx)(arg2,iStack_78,iStack_74,0);
        (*_sym.imp.GDI32.dll_LineTo)(arg2,iStack_70 + -1,iStack_6c + 1);
        (*_sym.imp.GDI32.dll_SelectObject)(arg2,uStack_c8);
        (*_sym.imp.GDI32.dll_MoveToEx)(arg2,iStack_58 + -1,iStack_54 + 1,0);
        (*_sym.imp.GDI32.dll_LineTo)(arg2,iStack_50,iStack_4c);
        (*_sym.imp.GDI32.dll_MoveToEx)(arg2,iStack_78,iStack_74 + 1,0);
        (*_sym.imp.GDI32.dll_LineTo)(arg2,iStack_68,iStack_64);
        (*_sym.imp.GDI32.dll_LineTo)(arg2,iStack_70,iStack_6c);
    }
    else {
        iStack_60 = uStack_b8 + 3;
        uStack_b0._0_4_ = uStack_b0 + -3;
        iStack_54 = uStack_b8._4_4_ + 2;
        iStack_5c = uStack_b0._4_4_ + -2;
        if (iVar5 == 0) {
            iStack_5c = uStack_b0._4_4_ + -3;
        }
        iStack_a8 = iStack_a8 + 3;
        uStack_a0 = uStack_a0 + -3;
        iStack_58 = (uStack_b0 + iStack_60) / 2;
        uStack_9c = uStack_9c + -2;
        iStack_50 = iStack_58 * 2 - iStack_60;
        uVar1 = uStack_a4 + 2;
        if (iVar5 == 0) {
            uVar1 = uStack_a4 + 3;
        }
        uStack_a4 = uVar1;
        iStack_70 = (iStack_a8 + uStack_a0) / 2;
        iStack_68 = iStack_70 * 2 - iStack_a8;
        iStack_78 = iStack_a8;
        iStack_74 = uStack_a4;
        iStack_6c = uStack_9c;
        iStack_64 = uStack_a4;
        iStack_4c = iStack_5c;
        uStack_b8._0_4_ = iStack_60;
        uStack_b8._4_4_ = iStack_54;
        uStack_b0._4_4_ = iStack_5c;
        if (bVar14) {
            (*_sym.imp.GDI32.dll_MoveToEx)(arg2,iStack_60,iStack_5c,0);
            (*_sym.imp.GDI32.dll_LineTo)(arg2,iStack_58 + 1,iStack_54 + -1);
            (*_sym.imp.GDI32.dll_MoveToEx)(arg2,iStack_70,iStack_6c,0);
            (*_sym.imp.GDI32.dll_LineTo)(arg2,iStack_78,iStack_74);
            (*_sym.imp.GDI32.dll_LineTo)(arg2,iStack_68 + 1,iStack_64);
            (*_sym.imp.GDI32.dll_SelectObject)(arg2,uStack_c8);
            (*_sym.imp.GDI32.dll_MoveToEx)(arg2,iStack_60 + 1,iStack_5c,0);
            (*_sym.imp.GDI32.dll_LineTo)(arg2,iStack_50,iStack_4c);
            (*_sym.imp.GDI32.dll_LineTo)(arg2,iStack_58,iStack_54);
            (*_sym.imp.GDI32.dll_MoveToEx)(arg2,iStack_70 + 1,iStack_6c + -1,0);
            (*_sym.imp.GDI32.dll_LineTo)(arg2,iStack_68,iStack_64);
        }
        else {
code_r0x00018022637e:
            uStack_a4 = iStack_74;
            iStack_60 = uStack_b8;
            (*_sym.imp.GDI32.dll_Polygon)(arg2,&iStack_60,3);
            (*_sym.imp.GDI32.dll_Polygon)(arg2,&iStack_78,3);
        }
    }
    (*_sym.imp.GDI32.dll_SelectObject)(arg2,uVar13);
    (*_sym.imp.GDI32.dll_SelectObject)(arg2,uVar12);
code_r0x0001802263b9:
    fcn.1802a2a80(uStack_48 ^ auStack_108);
    return;
}

