
//WARNING: Variable defined which should be unmapped: var_11h
//WARNING: Variable defined which should be unmapped: var_19h
//WARNING: Variable defined which should be unmapped: var_21h
//WARNING: Variable defined which should be unmapped: var_29h
//WARNING: Variable defined which should be unmapped: var_31h
//WARNING: Variable defined which should be unmapped: var_39h

ulong sym.sfzplane_x64.dll_SfDrawOutline(HDC arg1,int64_t arg2,int64_t arg3)

{
    uint32_t uVar1;
    int iVar2;
    uint8_t uVar3;
    bool bVar4;
    ulong uVar5;
    uint32_t uVar6;
    uint32_t uVar7;
    uint32_t uVar8;
    uint32_t uVar9;
    int iVar10;
    int iVar11;
    uint32_t uVar12;
    uint32_t uVar13;
    int *piVar14;
    COLORREF crColor;
    int64_t iVar15;
    int iVar16;
    int iVar17;
    uint64_t uVar18;
    uint32_t uVar19;
    int iVar20;
    float fVar21;
    int32_t var_7fh;
    float fVar22;
    float fVar23;
    float fVar24;
    int iStack_bc;
    int iStack_a8;
    uint32_t uStack_a4;
    int iStack_a0;
    int iStack_9c;
    ulong uStack_98;
    int iStack_90;
    uint32_t uStack_88;
    ulong uStack_80;
    uint32_t uStack_78;
    uint32_t var_69h;
    int32_t var_65h;
    int32_t var_61h;
    uint32_t var_5dh;
    int32_t var_59h;
    uint32_t var_55h;
    uint32_t var_51h;
    int64_t var_49h;
    int32_t var_41h;
    int32_t var_3dh;
    int64_t var_39h;
    HDC var_31h;
    int var_29h;
    uint32_t var_21h;
    int32_t var_19h;
    int64_t var_11h;
    
    uVar1 = *(arg3 + 4);
    uVar6 = uVar1 >> 4 & 1;
    if ((uVar1 >> 0xe & 1) != 0) {
        uVar6 = 1;
    }
    if ((uVar1 >> 0xf & 1) != 0) {
        uVar6 = 1;
    }
    if (((uVar1 >> 0xc & 1) != 0) || (uVar6 != 0)) {
        return 0;
    }
    uVar6 = *(arg3 + 0x14);
    uStack_80 = CONCAT44(uStack_80._4_4_,uVar1) & 0xffffffff0000000f;
    iStack_bc = *(arg3 + 0x18);
    uVar13 = *arg3;
    if (uVar6 == 0) {
        uVar6 = 1;
    }
    uVar19 = uVar1 & 0x20000000;
    uStack_88 = uVar19;
    if (uVar19 == 0) {
        if ((uVar1 & 0x10000000) == 0) {
            iVar15 = arg2;
            uVar7 = (*_sym.imp.USER32.dll_GetSysColor)();
            crColor = iVar15;
        }
        else {
            iVar15 = arg2;
            uVar7 = sym.sfzplane_x64.dll_SfGetUIColor(0x10,arg2);
            crColor = iVar15;
        }
        uVar18 = uVar7;
        if ((uVar1 & 0x10000000) == 0) {
            uVar7 = (*_sym.imp.USER32.dll_GetSysColor)();
            uVar8 = (*_sym.imp.USER32.dll_GetSysColor)();
        }
        else {
            uVar7 = sym.sfzplane_x64.dll_SfGetUIColor(0xf,crColor);
            uVar8 = sym.sfzplane_x64.dll_SfGetUIColor(0xf,crColor);
        }
    }
    else {
        uVar7 = 0;
        piVar14 = 0x1803264c0;
        do {
            if (*piVar14 == 0x10) {
                if ((uVar1 & 0x10000000) == 0) {
                    uVar18 = *(uVar7 * 0xc + 0x1803264c4);
                }
                else {
                    uVar18 = *(uVar7 * 0xc + 0x1803264c8);
                }
                goto code_r0x00018023fcda;
            }
            uVar7 = uVar7 + 1;
            piVar14 = piVar14 + 3;
        } while (uVar7 < 0xc);
        uVar18 = 0xff00;
        if ((uVar1 & 0x10000000) != 0) {
            uVar18 = 0xffff;
        }
code_r0x00018023fcda:
        uVar9 = uVar1 & 0x10000000;
        uVar7 = 0;
        piVar14 = 0x1803264c0;
        do {
            if (*piVar14 == 0xf) {
                if (uVar9 == 0) {
                    uVar7 = *(uVar7 * 0xc + 0x1803264c4);
                }
                else {
                    uVar7 = *(uVar7 * 0xc + 0x1803264c8);
                }
                goto code_r0x00018023fd11;
            }
            uVar7 = uVar7 + 1;
            piVar14 = piVar14 + 3;
        } while (uVar7 < 0xc);
        uVar7 = 0xff00;
        if (uVar9 != 0) {
            uVar7 = 0xffff;
        }
code_r0x00018023fd11:
        uVar8 = 0;
        piVar14 = 0x1803264c0;
        do {
            if (*piVar14 == 0xf) {
                if (uVar9 == 0) {
                    uVar8 = *(uVar8 * 0xc + 0x1803264c4);
                }
                else {
                    uVar8 = *(uVar8 * 0xc + 0x1803264c8);
                }
                goto code_r0x00018023fd44;
            }
            uVar8 = uVar8 + 1;
            piVar14 = piVar14 + 3;
        } while (uVar8 < 0xc);
        uVar8 = 0xff00;
        if (uVar9 != 0) {
            uVar8 = 0xffff;
        }
    }
code_r0x00018023fd44:
    if (uStack_80 != 0) {
        if ((uVar13 & 1) == 0) {
            uVar9 = fcn.1802416a0(uVar1,*(arg3 + 8));
            uVar18 = uVar9;
        }
        else {
            uVar18 = *(arg3 + 0x1c);
            if (uVar19 != 0) {
                uVar18 = ~*(arg3 + 0x1c) & 0xffffff;
            }
        }
    }
    uVar9 = uVar1 & 0x800;
    if (uVar9 != 0) {
        if ((uVar13 & 2) == 0) {
            uVar7 = fcn.1802416a0(uVar1,*(arg3 + 0xc));
        }
        else {
            uVar7 = *(arg3 + 0x20);
            if (uVar19 != 0) {
                uVar7 = ~uVar7 & 0xffffff;
            }
        }
    }
    iVar17 = *arg2;
    uVar19 = *(arg2 + 4);
    iVar16 = *(arg2 + 0xc);
    iVar20 = *(arg2 + 8);
    uVar12 = iVar20 - iVar17;
    uStack_78 = iVar16 - uVar19;
    if (uVar12 < 1) {
        return 0;
    }
    if (uStack_78 < 1) {
        return 0;
    }
    if ((0 < iStack_bc) && ((uVar12 < iStack_bc * 2 || (uStack_78 < iStack_bc * 2)))) {
        iStack_bc = 0;
    }
    bVar4 = false;
    if ((0 < iStack_bc) && ((uVar13 & 0x10) != 0)) {
        bVar4 = true;
        if ((uVar13 & 4) == 0) {
            uVar8 = fcn.1802416a0(uVar1,*(arg3 + 0x10));
        }
        else {
            uVar8 = *(arg3 + 0x24);
            if (uStack_88 != 0) {
                uVar8 = ~uVar8 & 0xffffff;
            }
        }
    }
    iStack_a8 = *arg2;
    uStack_a4 = *(arg2 + 4);
    iStack_a0 = *(arg2 + 8);
    iStack_9c = *(arg2 + 0xc);
    uStack_88 = (*_sym.imp.GDI32.dll_SetBkColor)(arg1,uVar18);
    if (uStack_80 == 0) goto code_r0x0001802404a3;
    if (iStack_bc == 0) {
        if ((uVar1 & 1) != 0) {
            fcn.180229200(arg1,iVar17,uVar19,uVar6);
            iStack_a8 = iStack_a8 + uVar6;
        }
        if ((uVar1 & 2) != 0) {
            fcn.180229200(arg1,iVar17,uVar19,uVar12);
            uStack_a4 = uStack_a4 + uVar6;
        }
        if ((uVar1 & 4) != 0) {
            fcn.180229200(arg1,iVar20 - uVar6,uVar19,uVar6);
            iStack_a0 = iStack_a0 - uVar6;
        }
        if ((uVar1 & 8) != 0) {
            fcn.180229200(arg1,iVar17,iVar16 - uVar6,uVar12);
            iStack_9c = iStack_9c - uVar6;
        }
        if (uVar9 != 0) {
            (*_sym.imp.GDI32.dll_SetBkColor)(arg1,uVar7);
            fcn.180229200(arg1,iStack_a8,uStack_a4,iStack_a0 - iStack_a8);
        }
        goto code_r0x0001802404a3;
    }
    stack0xffffffffffffff90 = 0;
    sub.gdiplus.dll_GdipCreateFromHDC(arg1,&var_69h + 1);
    uStack_80 = stack0xffffffffffffff90;
    if ((uVar13 & 8) == 0) {
        sub.gdiplus.dll_GdipSetSmoothingMode(stack0xffffffffffffff90,4);
    }
    iVar20 = iVar20 + -1;
    iVar16 = iVar16 + -1;
    iVar2 = iStack_bc * 2;
    iVar10 = uVar6 / 2;
    if (uVar9 != 0) {
        if (!bVar4) {
            uVar8 = uVar7;
        }
        (*_sym.imp.GDI32.dll_SetBkColor)(arg1,uVar8);
        fcn.180229200(arg1,iStack_a8,uStack_a4,iStack_a0 - iStack_a8);
    }
    uStack_78 = ((uVar18 & 0xff | 0xffffff00) << 8 | uVar18 >> 8 & 0xff) << 8 | uVar18 >> 0x10 & 0xff;
    uStack_98 = 0;
    iStack_90 = sub.gdiplus.dll_GdipCreatePen1(uStack_78,uStack_78,0,&uStack_98);
    iVar11 = sub.gdiplus.dll_GdipSetPenMode(uStack_98,1);
    if (iVar11 != 0) {
        iStack_90 = iVar11;
    }
    (*_sym.imp.GDI32.dll_SetBkColor)(arg1,uVar18);
    uVar5 = uStack_80;
    uVar7 = uVar1 & 2;
    if (uVar7 != 0) {
        sub.gdiplus.dll_GdipDrawLine(uStack_80,uStack_98);
    }
    uVar9 = uVar1 & 8;
    if (uVar9 != 0) {
        sub.gdiplus.dll_GdipDrawLine(uVar5,uStack_98);
    }
    uStack_80 = CONCAT44(uStack_80._4_4_,uVar1) & 0xffffffff00000001;
    if ((uVar1 & 1) != 0) {
        sub.gdiplus.dll_GdipDrawLine(uVar5,uStack_98);
    }
    if ((uVar1 & 4) != 0) {
        sub.gdiplus.dll_GdipDrawLine(uVar5,uStack_98);
    }
    iVar11 = sub.gdiplus.dll_GdipSetPenColor(uStack_98,uStack_78);
    if (iVar11 != 0) {
        iStack_90 = iVar11;
    }
    (*_sym.imp.GDI32.dll_SetBkColor)(arg1,0x878416);
    fVar24 = global.0x1802cf4e0;
    fVar22 = global.0x1802cf4dc;
    uVar13 = uVar13 & 0x20;
    uVar3 = uVar1;
    if ((uVar3 & 3) == 3) {
        fVar21 = global.0x1802cf4e8;
        fVar23 = global.0x1802cf4e0;
code_r0x000180240270:
        sub.gdiplus.dll_GdipDrawArcI(uVar5,uStack_98,iVar17 + iVar10,uVar19 + iVar10,iVar2,iVar2,fVar21,fVar23);
    }
    else if (uVar13 != 0) {
        if (uStack_80 != 0) {
            sub.gdiplus.dll_GdipDrawArcI
                      (uVar5,uStack_98,iVar17 + iVar10,uVar19 + iVar10,iVar2,iVar2,global.0x1802cf4e8,
                       global.0x1802cf4dc);
        }
        if (uVar7 != 0) {
            fVar21 = global.0x1802cf4ec;
            fVar23 = fVar22;
            goto code_r0x000180240270;
        }
    }
    if ((uVar3 & 6) == 6) {
        iVar11 = (iVar20 - iVar10) + iStack_bc * -2;
        fVar21 = fVar24;
code_r0x00018024031a:
        sub.gdiplus.dll_GdipDrawArcI
                  (uVar5,uStack_98,iVar11,uVar19 + iVar10,iVar2,iVar2,global.0x1802cf4f0,fVar21);
    }
    else if (uVar13 != 0) {
        if ((uVar1 & 4) != 0) {
            sub.gdiplus.dll_GdipDrawArcI
                      (uVar5,uStack_98,(iVar20 - iVar10) + iStack_bc * -2,uVar19 + iVar10,iVar2,iVar2,
                       global.0x1802cf4f4,fVar22);
        }
        if (uVar7 != 0) {
            iVar11 = (iVar20 - iVar10) + iStack_bc * -2;
            fVar21 = fVar22;
            goto code_r0x00018024031a;
        }
    }
    if ((uVar3 & 9) == 9) {
        iVar11 = (iVar16 - iVar10) + iStack_bc * -2;
        fVar21 = fVar24;
code_r0x0001802403c4:
        sub.gdiplus.dll_GdipDrawArcI(uVar5,uStack_98,iVar17 + iVar10,iVar11,iVar2,iVar2,fVar24,fVar21);
    }
    else if (uVar13 != 0) {
        iVar11 = (iVar16 - iVar10) + iStack_bc * -2;
        if (uStack_80 != 0) {
            sub.gdiplus.dll_GdipDrawArcI
                      (uVar5,uStack_98,iVar17 + iVar10,iVar11,iVar2,iVar2,global.0x1802cf4e4,fVar22);
        }
        if (uVar9 != 0) {
            fVar21 = fVar22;
            goto code_r0x0001802403c4;
        }
    }
    if ((uVar3 & 0xc) == 0xc) {
        iVar17 = (iVar16 - iVar10) + iStack_bc * -2;
        iVar20 = iVar20 - iVar10;
        fVar22 = 0.0;
code_r0x000180240454:
        sub.gdiplus.dll_GdipDrawArcI(uVar5,uStack_98,iVar20 + iStack_bc * -2,iVar17,iVar2,iVar2,fVar22,fVar24);
    }
    else if (uVar13 != 0) {
        iVar20 = iVar20 - iVar10;
        iVar17 = (iVar16 - iVar10) + iStack_bc * -2;
        if (uStack_80 != 0) {
            sub.gdiplus.dll_GdipDrawArcI(uVar5,uStack_98,iVar20 + iStack_bc * -2,iVar17,iVar2,iVar2,0,fVar22);
        }
        if (uVar9 != 0) {
            fVar24 = fVar22;
            goto code_r0x000180240454;
        }
    }
    iStack_a8 = iStack_a8 + uVar6;
    iStack_a0 = iStack_a0 + -uVar6;
    uStack_a4 = uStack_a4 + uVar6;
    iStack_9c = iStack_9c + -uVar6;
    sub.gdiplus.dll_GdipDeletePen(uStack_98);
    sub.gdiplus.dll_GdipDeleteGraphics(uVar5);
code_r0x0001802404a3:
    if ((uVar1 >> 0xd & 1) != 0) {
        *arg2 = iStack_a8;
        *(arg2 + 4) = uStack_a4;
        *(arg2 + 8) = iStack_a0;
        *(arg2 + 0xc) = iStack_9c;
    }
    (*_sym.imp.GDI32.dll_SetBkColor)(arg1,uStack_88);
    return 1;
}

