
//WARNING: Variable defined which should be unmapped: var_9h
//WARNING: Variable defined which should be unmapped: var_1h
//WARNING: Variable defined which should be unmapped: var_11h
//WARNING: Variable defined which should be unmapped: var_19h
//WARNING: Variable defined which should be unmapped: var_21h
//WARNING: Variable defined which should be unmapped: var_29h

void fcn.1802263f0(int64_t arg1,int64_t arg2)

{
    uint32_t uVar1;
    int iVar2;
    int iVar3;
    uint uVar4;
    code *pcVar5;
    uint uVar6;
    uint32_t uVar7;
    ulong uVar8;
    ulong uVar9;
    bool bVar10;
    int32_t var_bh;
    int32_t var_fh;
    int32_t var_13h;
    int64_t var_17h;
    uchar auStack_d8 [32];
    ulong uStack_b8;
    int *piStack_b0;
    uint uStack_a8;
    uint32_t uStack_a4;
    uint32_t uStack_a0;
    uint32_t uStack_9c;
    int iStack_98;
    uint uStack_94;
    int iStack_88;
    int iStack_84;
    int iStack_80;
    int iStack_7c;
    int iStack_78;
    int iStack_74;
    int iStack_70;
    int iStack_6c;
    int iStack_68;
    uchar auStack_64 [3];
    int64_t var_59h;
    int32_t var_51h;
    int iStack_54;
    uchar auStack_50 [3];
    int32_t var_45h;
    int32_t var_41h;
    int32_t var_3dh;
    int crColor;
    int64_t var_29h;
    int32_t var_21h;
    int32_t var_1dh;
    int32_t var_19h;
    int32_t var_15h;
    int32_t var_11h;
    int32_t var_dh;
    int32_t var_9h;
    int32_t var_5h;
    int32_t var_1h;
    int32_t var_3h;
    
    *NULL = global.hTemplateFile.0x180327f38 ^ auStack_d8;
    iVar2 = (*_sym.imp.USER32.dll_IsWindowEnabled)(*(arg1 + 0x50));
    iStack_88 = *(arg1 + 200);
    iStack_84 = *(arg1 + 0xcc);
    iStack_80 = *(arg1 + 0xd0);
    iStack_7c = *(arg1 + 0xd4);
    bVar10 = iVar2 == 0;
    uVar6 = 4;
    if (*(arg1 + 0x44) != 0) {
        uStack_b8 = &iStack_88;
        piStack_b0 = NULL;
        uVar9 = 1;
        if (bVar10) {
            uVar9 = 4;
        }
        (**(global.0x18033d330 + 0xa8))(*(global.0x18033d330 + 0x78),arg2,1,uVar9);
        iStack_88 = iStack_88 + 1;
        iStack_80 = iStack_80 + -1;
        iStack_84 = iStack_84 + 1;
        iStack_7c = iStack_7c + -1;
    }
    unique0x10000441 = *(arg1 + 0xe0);
    iStack_54 = *(arg1 + 0xe4);
    _auStack_50 = *(arg1 + 0xe8);
    unique0x1000045d = *(arg1 + 0xec);
    if (*(arg1 + 0x2c) == 0) {
        iStack_74 = iStack_84;
        iStack_70 = unique0x10000441;
        iStack_68 = _auStack_50;
        unique0x10000636 = iStack_7c;
    }
    else {
        *NULL = *(arg1 + 0xe0) >> 0x20;
        iStack_74 = *(arg1 + 0xe8) >> 0x20;
        iStack_70 = iStack_80;
        iStack_68 = iStack_88;
    }
    iStack_78 = iStack_88;
    iStack_6c = iStack_7c;
    _auStack_64 = iStack_84;
    var_59h._1_4_ = iStack_80;
    iVar2 = (**(global.0x18033d330 + 0x108))(*(global.0x18033d330 + 0x70),3,1);
    if (iVar2 != 0) {
        (**(global.0x18033d330 + 0x200))(*(arg1 + 0x50),arg2,&iStack_88);
    }
    if (*(arg1 + 0x38) == 0) {
        iVar3 = sym.sfzplane_x64.dll_SfOSVersionOK(7,0);
        iVar2 = *(arg1 + 0x2c);
        if (iVar3 == 0) {
            if (iVar2 == 0) {
                if (bVar10) {
                    uVar9 = 0x10;
                }
                else {
                    uVar9 = 0xd;
                    if (*(arg1 + 0x20) != 0) {
                        uVar9 = 0xf;
                    }
                }
                piStack_b0 = &iStack_88;
                uStack_b8 = &iStack_68;
                (**(global.0x18033d330 + 0xa8))(*(global.0x18033d330 + 0x70),arg2,1,uVar9);
                pcVar5 = *(global.0x18033d330 + 0xa8);
                if (bVar10) {
                    uVar4 = 0xc;
                }
                else {
                    uVar4 = 9;
                    if (*(arg1 + 0x24) != 0) {
                        uVar4 = 0xb;
                    }
                }
            }
            else {
                if (bVar10) {
                    uVar9 = 4;
                }
                else {
                    uVar9 = 1;
                    if (*(arg1 + 0x20) != 0) {
                        uVar9 = 3;
                    }
                }
                piStack_b0 = &iStack_88;
                uStack_b8 = &iStack_68;
                (**(global.0x18033d330 + 0xa8))(*(global.0x18033d330 + 0x70),arg2,1,uVar9);
                pcVar5 = *(global.0x18033d330 + 0xa8);
                if (bVar10) {
                    uVar4 = 8;
                }
                else {
                    uVar4 = 5;
                    if (*(arg1 + 0x24) != 0) {
                        uVar4 = 7;
                    }
                }
            }
            piStack_b0 = &iStack_88;
            uStack_b8 = &iStack_78;
            (*pcVar5)(*(global.0x18033d330 + 0x70),arg2,1,uVar4);
        }
        else {
            if (iVar2 == 0) {
                iStack_68 = _auStack_50 + -1;
                iStack_70 = stack0xffffffffffffffa8 + 1;
            }
            else {
                *NULL = iStack_54 + 1;
                iStack_74 = stack0xffffffffffffffb4 + -1;
            }
            if (bVar10) {
                uVar9 = 4;
            }
            else {
                uVar9 = 1;
                if (*(arg1 + 0x20) != 0) {
                    uVar9 = 3;
                }
            }
            piStack_b0 = &iStack_88;
            uStack_b8 = &iStack_68;
            (**(global.0x18033d330 + 0xa8))(*(global.0x18033d330 + 0x70),arg2,(iVar2 != 0) + '\x02',uVar9);
            if (bVar10) {
                uVar9 = 4;
            }
            else {
                uVar9 = 1;
                if (*(arg1 + 0x24) != 0) {
                    uVar9 = 3;
                }
            }
            piStack_b0 = &iStack_88;
            uStack_b8 = &iStack_78;
            (**(global.0x18033d330 + 0xa8))(*(global.0x18033d330 + 0x70),arg2,(iVar2 != 0) + '\x02',uVar9);
            uVar9 = 0x10;
            if (!bVar10) {
                uVar9 = 0x12;
            }
            uVar4 = (*_sym.imp.USER32.dll_GetSysColor)(uVar9);
            uStack_94 = (*_sym.imp.GDI32.dll_SetBkColor)(arg2,uVar4);
            uStack_b8._0_4_ = 1;
            iVar2 = iStack_68 + (var_59h._1_4_ - iStack_68) / 2;
            uVar1 = _auStack_64 + (stack0xffffffffffffffa4 - _auStack_64) / 2;
            if (*(arg1 + 0x2c) == 0) {
                fcn.180229200(arg2,iVar2 + 1,uVar1,1);
                uStack_b8._0_4_ = 3;
                fcn.180229200(arg2,iVar2,uVar1 - 1,1);
                uVar4 = 5;
                uStack_b8 = CONCAT44(uStack_b8._4_4_,5);
                fcn.180229200(arg2,iVar2 + -1,uVar1 - 2,1);
                uStack_9c = 1;
                uStack_a4 = 1;
                uStack_a8 = 3;
                iVar3 = iStack_78 + (iStack_70 - iStack_78) / 2;
                iVar2 = iVar3 + 1;
                uVar1 = iStack_74 + (iStack_6c - iStack_74) / 2;
                iStack_98 = iVar3 + -1;
                uVar7 = uVar1 - 2;
                uStack_a0 = uVar1 - 1;
            }
            else {
                fcn.180229200(arg2,iVar2 + -2,uVar1 + 1,5);
                uStack_b8._0_4_ = 1;
                fcn.180229200(arg2,iVar2 + -1,uVar1,3);
                uStack_b8 = CONCAT44(uStack_b8._4_4_,1);
                fcn.180229200(arg2,iVar2,uVar1 - 1,1);
                uStack_9c = 5;
                uStack_a4 = 3;
                uStack_a8 = 1;
                uVar4 = 1;
                iVar2 = iStack_78 + (iStack_70 - iStack_78) / 2;
                iStack_98 = iVar2 + -2;
                iVar3 = iVar2 + -1;
                uStack_a0 = (iStack_6c - iStack_74) / 2 + iStack_74;
                uVar1 = uStack_a0 - 1;
                uVar7 = uStack_a0 + 1;
            }
            uStack_b8._0_4_ = uVar4;
            fcn.180229200(arg2,iVar2,uVar7,1);
            uStack_b8._0_4_ = uStack_a8;
            fcn.180229200(arg2,iVar3,uStack_a0,uStack_a4);
            uStack_b8 = CONCAT44(uStack_b8._4_4_,1);
            fcn.180229200(arg2,iStack_98,uVar1,uStack_9c);
            (*_sym.imp.GDI32.dll_SetBkColor)(arg2,uStack_94);
        }
        if (*(arg1 + 0x30) != 0) goto code_r0x000180226ad2;
        pcVar5 = *(global.0x18033d330 + 0xa8);
        if (*(arg1 + 0x2c) == 0) goto code_r0x000180226a99;
        if (bVar10) goto code_r0x000180226672;
        uVar9 = 3;
        uVar6 = 1;
        if (*(arg1 + 0xb8) == 5) {
            uVar6 = 3;
        }
    }
    else {
        if (*(arg1 + 0x2c) == 0) {
            if (bVar10) {
                uVar9 = 4;
            }
            else {
                uVar9 = 1;
                if (*(arg1 + 0x20) != 0) {
                    uVar9 = 3;
                }
            }
            piStack_b0 = &iStack_88;
            uStack_b8 = &iStack_68;
            (**(global.0x18033d330 + 0xa8))(*(global.0x18033d330 + 0x70),arg2,2,uVar9);
            pcVar5 = *(global.0x18033d330 + 0xa8);
            if (bVar10) {
                uVar9 = 4;
            }
            else {
                uVar9 = 1;
                if (*(arg1 + 0x24) != 0) {
                    uVar9 = 3;
                }
            }
            uVar8 = 2;
        }
        else {
            if (bVar10) {
                uVar9 = 4;
            }
            else {
                uVar9 = 1;
                if (*(arg1 + 0x20) != 0) {
                    uVar9 = 3;
                }
            }
            piStack_b0 = &iStack_88;
            uStack_b8 = &iStack_68;
            (**(global.0x18033d330 + 0xa8))(*(global.0x18033d330 + 0x70),arg2,3,uVar9);
            pcVar5 = *(global.0x18033d330 + 0xa8);
            if (bVar10) {
                uVar9 = 4;
                uVar8 = 3;
            }
            else {
                uVar8 = 3;
                uVar9 = 1;
                if (*(arg1 + 0x24) != 0) {
                    uVar9 = 3;
                }
            }
        }
        piStack_b0 = &iStack_88;
        uStack_b8 = &iStack_78;
        (*pcVar5)(*(global.0x18033d330 + 0x70),arg2,uVar8,uVar9);
        uStack_b8._0_4_ = 1;
        fcn.1802258b0(arg1,arg2,&iStack_68,bVar10);
        uStack_b8 = uStack_b8._4_4_ << 0x20;
        fcn.1802258b0(arg1,arg2,&iStack_78,bVar10);
        if (*(arg1 + 0x30) != 0) goto code_r0x000180226ad2;
        pcVar5 = *(global.0x18033d330 + 0xa8);
        if (*(arg1 + 0x2c) == 0) {
code_r0x000180226a99:
            if ((!bVar10) && (uVar6 = 1, *(arg1 + 0xb8) == 5)) {
                uVar6 = 3;
            }
            uVar9 = 2;
        }
        else {
            if ((!bVar10) && (uVar6 = 1, *(arg1 + 0xb8) == 5)) {
                uVar6 = 3;
            }
code_r0x000180226672:
            uVar9 = 3;
        }
    }
    piStack_b0 = &iStack_88;
    uStack_b8 = &var_51h + 1;
    (*pcVar5)(*(global.0x18033d330 + 0x70),arg2,uVar9,uVar6);
code_r0x000180226ad2:
    fcn.1802a2a80(stack0xffffffffffffffb8 ^ auStack_d8);
    return;
}

