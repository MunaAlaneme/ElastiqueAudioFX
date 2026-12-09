
void fcn.180213000(uint64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    ulong *puVar1;
    ulong *puVar2;
    uint16_t uVar3;
    uchar auVar4 [16];
    uint32_t uVar5;
    ulong uVar6;
    void *s;
    int64_t iVar7;
    ulong uVar8;
    int64_t iVar9;
    int64_t *piVar10;
    int64_t iVar11;
    int64_t iVar12;
    uint64_t arg2_00;
    int64_t iVar13;
    int iVar14;
    int iVar15;
    uint64_t uVar16;
    int iVar17;
    uint uVar18;
    uint32_t *arg2_01;
    uint32_t uVar19;
    int64_t iVar20;
    float fVar21;
    float fVar22;
    float fVar23;
    float fVar24;
    float fVar25;
    uchar auStack_148 [32];
    ulong uStack_128;
    uint32_t uStack_120;
    uint32_t uStack_118;
    ulong uStack_110;
    uint32_t uStack_108;
    uint32_t uStack_104;
    code *pcStack_100;
    int64_t iStack_f8;
    int64_t iStack_f0;
    int64_t aiStack_e8 [2];
    int aiStack_d8 [4];
    int aiStack_c8 [32];
    uint64_t uStack_48;
    
    uStack_48 = global.hTemplateFile.0x180327f38 ^ auStack_148;
    pcStack_100 = arg4;
    if (*arg1 != 0) {
        *(arg1 + 0x28) = arg2;
        (*_sym.imp.USER32.dll_GetClientRect)(*(arg1 + 0x20),aiStack_d8);
        *(arg1 + 0x18) = *(*arg1 + 0x20);
        auVar4 = ZEXT816(0x78) * ZEXT216(*(*arg1 + 0x20));
        uVar6 = auVar4._0_8_;
        if (auVar4._8_8_ != 0) {
            uVar6 = 0xffffffffffffffff;
        }
        uVar6 = (*_sym.imp.KERNEL32.dll_GlobalAlloc)(0x40,uVar6);
        s = (*_sym.imp.KERNEL32.dll_GlobalLock)(uVar6);
        *(arg1 + 0x10) = s;
        sub.VCRUNTIME140.dll_memset(s,0,*(*arg1 + 0x20) * 0x78);
        arg2_00 = 0;
        iVar14 = 0;
        if (*(*arg1 + 0x20) != 0) {
            iVar7 = 0;
            iVar11 = 0;
            do {
                iVar14 = iVar14 + 1;
                iVar12 = iVar7 + 0x78;
                *(*(arg1 + 0x10) + -0x70 + iVar12) = arg3;
                *(iVar7 + *(arg1 + 0x10)) = 0;
                iVar7 = *(arg1 + 8);
                iVar9 = *(arg1 + 0x10);
                uVar6 = (iVar11 + iVar7)[1];
                puVar1 = iVar9 + -0x58 + iVar12;
                *puVar1 = *(iVar11 + iVar7);
                puVar1[1] = uVar6;
                puVar1 = iVar11 + 0x10 + iVar7;
                uVar6 = puVar1[1];
                puVar2 = iVar9 + -0x48 + iVar12;
                *puVar2 = *puVar1;
                puVar2[1] = uVar6;
                puVar1 = iVar11 + 0x20 + iVar7;
                uVar6 = puVar1[1];
                puVar2 = iVar9 + -0x38 + iVar12;
                *puVar2 = *puVar1;
                puVar2[1] = uVar6;
                *(iVar9 + -0x28 + iVar12) = *(iVar11 + 0x30 + iVar7);
                iVar7 = iVar12;
                iVar11 = iVar11 + 0x38;
            } while (iVar14 < *(*arg1 + 0x20));
        }
        (*arg4)(*(arg1 + 0x28),0,*(arg1 + 0x10),*(arg1 + 0x18));
        iVar7 = *arg1;
        iVar14 = 0;
        if (*(iVar7 + 0x20) != 0) {
            iVar11 = 0;
            iVar12 = 0;
            do {
                if ((*(iVar12 + *(arg1 + 0x10)) == 0) &&
                   (iVar7 = (*_sym.imp.USER32.dll_GetDlgItem)(*(arg1 + 0x20),*(*(arg1 + 8) + 0x10 + iVar11)),
                   iVar7 != 0)) {
                    (*_sym.imp.USER32.dll_DestroyWindow)(iVar7);
                }
                iVar7 = *arg1;
                iVar14 = iVar14 + 1;
                iVar12 = iVar12 + 0x78;
                iVar11 = iVar11 + 0x38;
            } while (iVar14 < *(iVar7 + 0x20));
        }
        uVar16 = 0;
        uStack_108 = 0;
        if (*(iVar7 + 0x20) != 0) {
            iVar11 = 0;
            iVar12 = 0;
            do {
                iVar9 = *(arg1 + 8);
                uVar19 = uVar16;
                if ((*(iVar11 + iVar9) == 0x80) && ((*(iVar11 + 0x20 + iVar9) & 0xf) == 7)) {
                    uVar3 = *(iVar11 + 0x10 + iVar9);
                    fcn.180215060(arg1,aiStack_e8,uVar16,aiStack_d8);
                    (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)
                              (aiStack_c8,0x40,*(iVar11 + 8 + *(arg1 + 8)),0xffffffffffffffff);
                    iVar7 = *(arg1 + 0x10);
                    uVar6 = *(iVar7 + 8 + iVar12);
                    uVar19 = *(iVar11 + 0x20 + *(arg1 + 8)) & 0xffff0000;
                    *(iVar7 + 0x60 + iVar12) = uVar19;
                    *(*(arg1 + 0x10) + 0x18 + iVar12) = 0;
                    uVar8 = (*_sym.imp.KERNEL32.dll_GlobalAlloc)(0x40,0x1b0);
                    iVar9 = (*_sym.imp.KERNEL32.dll_GlobalLock)(uVar8);
                    if (iVar9 == 0) {
                        iVar9 = 0;
                    }
                    else {
                        uStack_128 = uStack_128 & 0xffffffff00000000;
                        iVar9 = fcn.18021ba20(iVar9,uVar6,global.hModule.0x18032f460,aiStack_c8);
                    }
                    uStack_128 = *(arg1 + 0x20);
                    fcn.18021bee0(iVar9,aiStack_e8,uVar3,uVar19);
                    *(*(arg1 + 0x10) + 0x10 + iVar12) = iVar9;
                    (*pcStack_100)(*(arg1 + 0x28),2,uStack_108 * 0x78 + *(arg1 + 0x10));
                    *(iVar7 + iVar12) = 1;
                    iVar20 = iVar9 + 0x58;
                    iVar7 = *arg1;
                    iVar14 = 0;
                    if (iVar9 == 0) {
                        iVar20 = 0;
                    }
                    if (*(iVar7 + 0x20) != 0) {
                        iVar13 = 0;
                        iVar9 = 0;
                        do {
                            iVar7 = *(arg1 + 8);
                            iVar15 = *(iVar9 + 0x12 + iVar7);
                            iVar17 = *(iVar9 + 0x14 + iVar7);
                            fVar24 = *(iVar11 + 0x12 + iVar7);
                            fVar25 = iVar15;
                            fVar22 = *(iVar11 + 0x14 + iVar7);
                            fVar23 = iVar17;
                            if (((((fVar24 <= fVar25) && (fVar21 = *(iVar11 + 0x16 + iVar7) + fVar24, fVar25 < fVar21))
                                 && (fVar22 <= fVar23)) &&
                                ((fVar25 = *(iVar11 + 0x18 + iVar7) + fVar22, fVar23 < fVar25 &&
                                 (fVar23 = *(iVar9 + 0x16 + iVar7) + iVar15, fVar24 <= fVar23)))) &&
                               ((fVar23 < fVar21 &&
                                ((fVar23 = *(iVar9 + 0x18 + iVar7) + iVar17, fVar22 <= fVar23 && (fVar23 < fVar25))))))
                            {
                                *(*(arg1 + 0x10) + 8 + iVar13) = iVar20;
                            }
                            iVar7 = *arg1;
                            iVar14 = iVar14 + 1;
                            iVar9 = iVar9 + 0x38;
                            iVar13 = iVar13 + 0x78;
                        } while (iVar14 < *(iVar7 + 0x20));
                    }
                    uVar19 = uStack_108;
                }
                uStack_108 = uVar19 + 1;
                uVar16 = uStack_108;
                iVar12 = iVar12 + 0x78;
                iVar11 = iVar11 + 0x38;
            } while (uStack_108 < *(iVar7 + 0x20));
        }
        uVar16 = 0;
        if (*(iVar7 + 0x20) != 0) {
            iVar11 = 0;
            iStack_f0 = 0;
            do {
                iVar12 = iStack_f0;
                iVar14 = uVar16;
                arg2_01 = *(arg1 + 0x10) + 100 + iVar11;
                uStack_104 = *(iStack_f0 + 0x10 + *(arg1 + 8));
                fcn.180215060(arg1,arg2_01,uVar16,aiStack_d8);
                (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(aiStack_c8,0x40,*(iVar12 + 8 + *(arg1 + 8)));
                iStack_f8 = *(arg1 + 0x10);
                uVar19 = *(iVar12 + 0x20 + *(arg1 + 8));
                uVar6 = *(iVar12 + *(arg1 + 8));
                uStack_108 = uVar19 & 0xffff0000;
                iVar7 = *(iVar11 + 8 + iStack_f8);
                aiStack_e8[0] = iVar7;
    //switch table (6 cases) at 0x180213a64
                switch(uVar6) {
                case 0x80:
                    if ((uVar19 & 0xf) - 2 < 2) {
                        uVar6 = (*_sym.imp.KERNEL32.dll_GlobalAlloc)(0x40,0x138);
                        iVar9 = (*_sym.imp.KERNEL32.dll_GlobalLock)(uVar6);
                        if (iVar9 == 0) {
                            piVar10 = NULL;
                        }
                        else {
                            uStack_128 = uStack_128 & 0xffffffff00000000;
                            piVar10 = fcn.180217060(iVar9,iVar7,global.hModule.0x18032f460,3);
                        }
                        uStack_128 = *(arg1 + 0x20);
                        (**(*piVar10 + 0x100))(piVar10,arg2_01,uStack_104,uStack_108);
                        *(piVar10 + 0xdc) = 0xffbebebe;
                        fcn.1802177a0(piVar10,aiStack_c8);
                        *(iVar11 + 0x10 + *(arg1 + 0x10)) = piVar10;
                        *(iVar11 + 0x18 + *(arg1 + 0x10)) = 1;
                        iVar9 = iVar14 * 0x78;
                        goto code_r0x000180213934;
                    }
                    break;
                case 0x81:
                    uVar18 = 0;
                    uVar5 = uVar19 & 3;
                    if (uVar5 != 0) {
                        if (uVar5 == 1) {
                            uVar18 = 1;
                        }
                        else if (uVar5 == 2) {
                            uVar18 = 2;
                        }
                    }
                    *(iVar11 + 0x58 + iStack_f8) = uVar18;
                    *(iVar11 + 0x5c + *(arg1 + 0x10)) = ~(uVar19 >> 0xb) & 1;
                    *(iVar11 + 0x60 + *(arg1 + 0x10)) = uVar19 & 0xffff3dff;
                    *(iVar11 + 0x18 + *(arg1 + 0x10)) = 3;
                    uVar6 = (*_sym.imp.KERNEL32.dll_GlobalAlloc)(0x40,0x138);
                    iVar7 = (*_sym.imp.KERNEL32.dll_GlobalLock)(uVar6);
                    if (iVar7 == 0) {
                        piVar10 = NULL;
                    }
                    else {
                        uStack_128 = CONCAT44(uStack_128._4_4_,~(uVar19 >> 0xb)) & 0xffffffff00000001;
                        piVar10 = fcn.180217060(iVar7,aiStack_e8[0],global.hModule.0x18032f460,6);
                    }
                    *(piVar10 + 0x1b) = uVar18;
                    uStack_128 = *(arg1 + 0x20);
                    (**(*piVar10 + 0x100))(piVar10,arg2_01,uStack_104,uVar19 & 0xffff3dff);
                    *(piVar10 + 0xdc) = 0xffbebebe;
                    *(iVar11 + 0x10 + *(arg1 + 0x10)) = piVar10;
                    goto code_r0x000180213617;
                case 0x82:
                    uVar18 = 0;
                    uVar19 = uVar19 & 0xf;
                    if (uVar19 != 0) {
                        if (uVar19 == 1) {
                            uVar18 = 1;
                        }
                        else if (uVar19 == 2) {
                            uVar18 = 2;
                        }
                    }
                    uVar6 = (*_sym.imp.KERNEL32.dll_GlobalAlloc)(0x40,0x138);
                    iVar12 = (*_sym.imp.KERNEL32.dll_GlobalLock)(uVar6);
                    if (iVar12 == 0) {
                        piVar10 = NULL;
                    }
                    else {
                        uStack_128 = uStack_128 & 0xffffffff00000000;
                        piVar10 = fcn.180217060(iVar12,iVar7,global.hModule.0x18032f460,0);
                    }
                    *(piVar10 + 0x1b) = uVar18;
                    uStack_128 = *(arg1 + 0x20);
                    (**(*piVar10 + 0x100))(piVar10,arg2_01,uStack_104,uStack_108);
                    *(piVar10 + 0xdc) = 0xffbebebe;
                    fcn.1802177a0(piVar10,aiStack_c8);
                    *(iVar11 + 0x10 + *(arg1 + 0x10)) = piVar10;
                    *(iVar11 + 0x18 + *(arg1 + 0x10)) = 2;
code_r0x000180213617:
                    (*pcStack_100)(*(arg1 + 0x28),2,iVar14 * 0x78 + *(arg1 + 0x10));
code_r0x000180213947:
                    *(iVar11 + iStack_f8) = 1;
                    iVar12 = iStack_f0;
                    break;
                case 0x83:
                case 0x84:
                    break;
                case 0x85:
                    uVar6 = (*_sym.imp.KERNEL32.dll_GlobalAlloc)(0x40,0x158);
                    iVar9 = (*_sym.imp.KERNEL32.dll_GlobalLock)(uVar6);
                    if (iVar9 == 0) {
                        piVar10 = NULL;
                    }
                    else {
                        piVar10 = fcn.180219e30(iVar9,iVar7);
                    }
                    uStack_128 = *(arg1 + 0x20);
                    (**(*piVar10 + 0x100))(piVar10,arg2_01,uStack_104,uStack_108);
                    *(piVar10 + 0xdc) = 0xffbebebe;
                    *(iVar11 + 0x10 + *(arg1 + 0x10)) = piVar10;
                    *(iVar11 + 0x18 + *(arg1 + 0x10)) = 4;
                    iVar9 = iVar14 * 0x78;
code_r0x000180213934:
                    (*pcStack_100)(*(arg1 + 0x28),2,iVar9 + *(arg1 + 0x10));
                    iStack_f0 = iVar12;
                    goto code_r0x000180213947;
                default:
                    if (uVar6 >> 0x10 != 0) {
                        iVar15 = (*_sym.imp.KERNEL32.dll_lstrcmpW)(uVar6,0x1802cd3e0);
                        if (iVar15 == 0) {
                            uVar6 = (*_sym.imp.KERNEL32.dll_GlobalAlloc)(0x40,0x248);
                            iVar9 = (*_sym.imp.KERNEL32.dll_GlobalLock)(uVar6);
                            if (iVar9 == 0) {
                                iVar7 = 0;
                            }
                            else {
                                iVar7 = fcn.180220550(iVar9,iVar7,global.hModule.0x18032f460,0);
                            }
                            uVar19 = uStack_108;
                            uStack_110 = *(arg1 + 0x20);
                            uStack_118 = uStack_108;
                            uStack_120 = uStack_104;
                            uStack_128 = CONCAT44(uStack_128._4_4_,arg2_01[3] - arg2_01[1]);
                            fcn.180220950(iVar7,*arg2_01,arg2_01[1],arg2_01[2] - *arg2_01);
                            *(iVar11 + 0x10 + *(arg1 + 0x10)) = iVar7;
                            *(iVar11 + 0x18 + *(arg1 + 0x10)) = 5;
                            *(iVar11 + 0x60 + *(arg1 + 0x10)) = uVar19;
                            (*pcStack_100)(*(arg1 + 0x28),2,iVar14 * 0x78 + *(arg1 + 0x10));
                            *(iVar11 + iStack_f8) = 1;
                        }
                        iVar15 = (*_sym.imp.KERNEL32.dll_lstrcmpW)(*(iVar12 + *(arg1 + 8)),0x1802cd3f8);
                        if (iVar15 == 0) {
                            uVar6 = (*_sym.imp.KERNEL32.dll_GlobalAlloc)(0x40,0x1b0);
                            iVar7 = (*_sym.imp.KERNEL32.dll_GlobalLock)(uVar6);
                            if (iVar7 == 0) {
                                iVar7 = 0;
                            }
                            else {
                                iVar7 = fcn.18021ce30(iVar7,aiStack_e8[0],global.hModule.0x18032f460,0);
                            }
                            uStack_110 = *(arg1 + 0x20);
                            uStack_118 = uStack_108;
                            uStack_120 = uStack_104;
                            uStack_128 = CONCAT44(uStack_128._4_4_,arg2_01[3] - arg2_01[1]);
                            fcn.18021d130(iVar7,*arg2_01,arg2_01[1],arg2_01[2] - *arg2_01);
                            *(iVar7 + 0x19c) = 0xffbebebe;
                            iVar9 = iVar14 * 0x78;
                            *(iVar11 + 0x10 + *(arg1 + 0x10)) = iVar7;
                            *(iVar11 + 0x18 + *(arg1 + 0x10)) = 6;
                            goto code_r0x000180213934;
                        }
                    }
                }
                iVar7 = *arg1;
                iStack_f0 = iVar12 + 0x38;
                uVar16 = iVar14 + 1U;
                iVar11 = iVar11 + 0x78;
            } while (iVar14 + 1U < *(iVar7 + 0x20));
        }
        iVar14 = 0;
        if (*(iVar7 + 0x20) != 0) {
            iVar7 = 0;
            do {
                iVar11 = *(arg1 + 8);
                if ((*(iVar7 + iVar11) == 0x80) && ((*(iVar7 + 0x20 + iVar11) & 0xf) == 7)) {
                    uVar6 = (*_sym.imp.USER32.dll_GetDlgItem)(*(arg1 + 0x20),*(iVar7 + 0x10 + iVar11));
                    uStack_118 = 3;
                    uStack_120 = 0;
                    uStack_128 = uStack_128 & 0xffffffff00000000;
                    (*_sym.imp.USER32.dll_SetWindowPos)(uVar6,1,0);
                }
                iVar14 = iVar14 + 1;
                iVar7 = iVar7 + 0x38;
            } while (iVar14 < *(*arg1 + 0x20));
            if (*(*arg1 + 0x20) != 0) {
                iVar7 = 0;
                do {
                    if (*(iVar7 + *(arg1 + 0x10)) == 0) {
                        fcn.180213a90(arg1,arg2_00);
                    }
                    uVar19 = arg2_00 + 1;
                    arg2_00 = uVar19;
                    iVar7 = iVar7 + 0x78;
                } while (uVar19 < *(*arg1 + 0x20));
            }
        }
    }
    fcn.1802a2a80(uStack_48 ^ auStack_148);
    return;
}

