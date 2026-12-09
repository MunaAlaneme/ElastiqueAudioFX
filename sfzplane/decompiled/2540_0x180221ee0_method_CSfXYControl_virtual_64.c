
//WARNING: Variable defined which should be unmapped: var_10h

void method.CSfXYControl.virtual_64(uint64_t arg1,int64_t arg2)

{
    bool bVar1;
    ulong uVar2;
    int iVar3;
    int iVar4;
    int64_t iVar5;
    uint32_t uVar6;
    ulong uVar7;
    ulong *arg2_00;
    int *arg3;
    char16_t *arg3_00;
    ulong uVar8;
    float fVar9;
    float8 fVar10;
    uchar auVar11 [12];
    uchar auVar12 [12];
    float fVar13;
    float fVar14;
    float fVar15;
    uint uVar16;
    uint uVar17;
    float fVar18;
    float fVar19;
    float fVar20;
    float fVar21;
    uchar auStack_1b8 [32];
    ulong uStack_198;
    ulong uStack_190;
    ulong uStack_188;
    ulong uStack_178;
    int iStack_170;
    ulong uStack_168;
    int iStack_160;
    ulong uStack_158;
    int iStack_150;
    ulong uStack_148;
    uint uStack_140;
    ulong uStack_138;
    uint uStack_130;
    uint uStack_128;
    uint uStack_124;
    float fStack_120;
    float fStack_11c;
    int aiStack_118 [4];
    uchar auStack_108 [64];
    uint64_t uStack_c8;
    int64_t var_80h;
    int32_t var_bp_78h;
    int32_t var_bp_70h;
    int32_t var_6ch;
    int32_t var_bp_68h;
    int32_t var_64h;
    int lprc;
    int64_t var_bp_50h;
    int64_t var_10h;
    
    uStack_c8 = global.hTemplateFile.0x180327f38 ^ auStack_1b8;
    if ((*(arg1 + 0x20) == 0) || (iVar5 = fcn.180211a30(arg1,arg2), iVar5 == 0)) goto code_r0x000180222b12;
    (*_sym.imp.GDI32.dll_GetClipBox)(arg2,aiStack_118);
    uStack_158 = 0;
    iStack_170 = sub.gdiplus.dll_GdipCreateFromHDC(iVar5,&uStack_158);
    arg3 = aiStack_118;
    uStack_178 = uStack_158;
    arg2_00 = &uStack_178;
    uStack_198 = uStack_198._4_4_ << 0x20;
    fcn.180210880(arg1 + 0x58,arg2_00,arg3,0);
    uStack_198 = &uStack_148;
    fVar20 = *(arg1 + 0x28) - global.0x1802cb754;
    fVar21 = *(arg1 + 0x2c) - global.0x1802cb754;
    uVar16 = 0;
    uVar17 = 0;
    fcn.1802213b0(arg1,arg2_00,arg3,&uStack_158);
    fVar18 = global.0x1802ccc40;
    iVar3 = uStack_148;
    if ((*(arg1 + 0xe8) == 0) && (*(arg1 + 0x22c) != 0)) {
        if (*(arg1 + 0x138) + *(arg1 + 0x140) <= *(arg1 + 0x148)) {
code_r0x00018022209d:
            bVar1 = false;
        }
        else if (((*(arg1 + 0x13c) + *(arg1 + 0x144) <= *(arg1 + 0x14c)) ||
                 (*(arg1 + 0x148) + *(arg1 + 0x150) <= *(arg1 + 0x138))) ||
                (bVar1 = true, *(arg1 + 0x14c) + *(arg1 + 0x154) <= *(arg1 + 0x13c))) goto code_r0x00018022209d;
        fVar9 = *(arg1 + 0x188);
        if (bVar1) {
            fVar9 = fVar9 + fVar9;
        }
        *(arg1 + 0x18c) = fVar9;
        if ((fVar9 != *(arg1 + 0x188)) && (*(arg1 + 0x148) == *(arg1 + 0x138))) {
            fVar9 = fVar9 - *(arg1 + 0x188);
            fVar13 = fVar9;
            if (uStack_148 < *(arg1 + 0x16c)) {
                fVar13 = fVar9 ^ fVar18;
            }
            *(arg1 + 0x16c) = *(arg1 + 0x16c) - fVar13;
            *(arg1 + 0x17c) = fVar13 + *(arg1 + 0x17c);
            *(arg1 + 0x14c) = *(arg1 + 0x14c) - fVar9;
            *(arg1 + 0x148) = *(arg1 + 0x148) - fVar9;
        }
        fVar9 = *(arg1 + 0x18c) + *(arg1 + 0x18c);
        *(arg1 + 0x150) = fVar9;
        *(arg1 + 0x154) = fVar9;
    }
    else {
        fVar9 = *(arg1 + 0x154);
    }
    fVar19 = global.0x1802cd978;
    fVar13 = global.0x1802cb740;
    fVar15 = *(arg1 + 0x140) * global.0x1802cd978 + *(arg1 + 0x138);
    fVar14 = *(arg1 + 0x144) * global.0x1802cd978 + *(arg1 + 0x13c);
    fVar9 = fVar9 * global.0x1802cd978 + *(arg1 + 0x14c);
    uStack_198._0_4_ = fVar20;
    if (*(arg1 + 0x1dc) == 0) {
        if ((*(arg1 + 0x1e4) != 0) || (*(arg1 + 0x1e8) != 0)) {
code_r0x000180222310:
            if (*(arg1 + 0x1e0) != 0) goto code_r0x00018022231d;
            bVar1 = false;
            goto code_r0x00018022231f;
        }
        if (*(arg1 + 0x1e0) != 0) goto code_r0x00018022231d;
        if (*(arg1 + 0x1ec) != 0) goto code_r0x000180222310;
        if (((*(arg1 + 0x1c8) == 0) && (*(arg1 + 0x1d0) == 0)) && (*(arg1 + 0x1d4) == 0)) {
            if ((*(arg1 + 0x1cc) == 0) && (*(arg1 + 0x1d8) == 0)) goto code_r0x000180222310;
            uStack_168 = 0;
            iStack_160 = sub.gdiplus.dll_GdipCreatePen1(global.0x180326098,global.0x1802cb740,0,&uStack_168);
            uStack_190 = CONCAT44(uStack_190._4_4_,fVar9);
            uStack_198 = CONCAT44(uStack_198._4_4_,fVar20);
        }
        else {
            uStack_168 = 0;
            iStack_160 = sub.gdiplus.dll_GdipCreatePen1(global.0x180326098,global.0x1802cb740,0,&uStack_168);
            uStack_190._0_4_ = fVar14;
            iVar3 = sub.gdiplus.dll_GdipDrawLine(uStack_178,uStack_168);
            uStack_190 = CONCAT44(uStack_190._4_4_,fVar21);
            if (iVar3 != 0) {
                iStack_170 = iVar3;
            }
            uStack_198 = CONCAT44(uStack_198._4_4_,fVar15);
        }
        iVar3 = sub.gdiplus.dll_GdipDrawLine(uStack_178,uStack_168);
        if (iVar3 != 0) {
            iStack_170 = iVar3;
        }
        uVar7 = uStack_168;
    }
    else {
code_r0x00018022231d:
        bVar1 = true;
code_r0x00018022231f:
        if ((*(arg1 + 0x1e8) == 0) || (uVar6 = global.0x1803260b4, bVar1)) {
            uVar6 = global.0x1803260ac;
        }
        uStack_158 = 0;
        iStack_150 = sub.gdiplus.dll_GdipCreatePen1(uVar6,global.0x1802cb740,0,&uStack_158);
        if ((*(arg1 + 0x1e4) == 0) || (uVar6 = global.0x1803260b0, bVar1)) {
            uVar6 = global.0x18032609c;
        }
        uStack_148 = 0;
        uStack_140 = sub.gdiplus.dll_GdipCreatePen1(uVar6,fVar13,0,&uStack_148);
        if ((*(arg1 + 0xe8) == 0) && (*(arg1 + 0x22c) != 0)) {
            if ((*(arg1 + 0x1ec) == 0) || (uVar6 = global.0x1803260a8, bVar1)) {
                uVar6 = global.0x1803260a4;
            }
            uStack_168 = 0;
            iStack_160 = sub.gdiplus.dll_GdipCreatePen1(uVar6,fVar13,0,&uStack_168);
            if (*(arg1 + 0x18c) != *(arg1 + 0x188)) {
                if ((*(arg1 + 0x1e8) == 0) && (*(arg1 + 0x1ec) == 0)) {
                    auVar11 = ZEXT812(0);
                    fVar19 = 0.0;
                }
                else {
                    iVar4 = sub.gdiplus.dll_GdipSetPenWidth(uStack_158,*(arg1 + 0x174));
                    if (iVar4 != 0) {
                        iStack_150 = iVar4;
                    }
                    iVar4 = sub.gdiplus.dll_GdipSetPenWidth(uStack_168,*(arg1 + 0x184));
                    if (iVar4 != 0) {
                        iStack_160 = iVar4;
                    }
                    auVar11._4_8_ = 0;
                    auVar11._0_4_ = *(arg1 + 0x174) * fVar19;
                    fVar19 = *(arg1 + 0x184) * fVar19;
                }
                auVar12 = auVar11;
                if (iVar3 < *(arg1 + 0x16c)) {
                    auVar12._0_4_ = auVar11._0_4_ ^ fVar18;
                    auVar12._4_4_ = 0;
                    auVar12._8_4_ = auVar11._8_4_;
                }
                fVar14 = fVar14 - auVar12._0_4_;
                if (iVar3 < *(arg1 + 0x16c)) {
                    fVar19 = fVar19 ^ fVar18;
                }
                fVar9 = fVar9 + fVar19;
            }
            uStack_190 = CONCAT44(uStack_190._4_4_,fVar9);
            uStack_198 = CONCAT44(uStack_198._4_4_,fVar20);
            iVar3 = sub.gdiplus.dll_GdipDrawLine(uStack_178,uStack_168);
            if (iVar3 != 0) {
                iStack_170 = iVar3;
            }
            sub.gdiplus.dll_GdipDeletePen(uStack_168);
        }
        uStack_190._0_4_ = fVar14;
        iVar3 = sub.gdiplus.dll_GdipDrawLine(uStack_178,uStack_158);
        if (iVar3 != 0) {
            iStack_170 = iVar3;
        }
        uStack_190 = CONCAT44(uStack_190._4_4_,fVar21);
        uStack_198 = CONCAT44(uStack_198._4_4_,fVar15);
        iVar3 = sub.gdiplus.dll_GdipDrawLine(uStack_178,uStack_148);
        if (iVar3 != 0) {
            iStack_170 = iVar3;
        }
        sub.gdiplus.dll_GdipDeletePen(uStack_148);
        uVar7 = uStack_158;
    }
    sub.gdiplus.dll_GdipDeletePen(uVar7);
    uStack_138 = 0;
    fVar19 = *(arg1 + 0x28) / 2;
    fVar18 = *(arg1 + 0x2c) / 2;
    uStack_130 = sub.gdiplus.dll_GdipCreatePen1(global.0x180326094,fVar13,0,&uStack_138);
    if ((fVar18 != fVar14) && (fVar18 != fVar9)) {
        uStack_190 = CONCAT44(uStack_190._4_4_,fVar18);
        uStack_198 = CONCAT44(uStack_198._4_4_,fVar20);
        iVar3 = sub.gdiplus.dll_GdipDrawLine(uStack_178,uStack_138);
        if (iVar3 != 0) {
            iStack_170 = iVar3;
        }
    }
    if (fVar19 != fVar15) {
        uStack_190 = CONCAT44(uStack_190._4_4_,fVar21);
        uStack_198 = CONCAT44(uStack_198._4_4_,fVar19);
        iVar3 = sub.gdiplus.dll_GdipDrawLine(uStack_178,uStack_138);
        if (iVar3 != 0) {
            iStack_170 = iVar3;
        }
    }
    iVar3 = sub.gdiplus.dll_GdipSetSmoothingMode(uStack_178,2);
    if (iVar3 != 0) {
        iStack_170 = iVar3;
    }
    if ((*(arg1 + 0xe8) == 0) && (*(arg1 + 0x22c) != 0)) {
        uVar6 = global.0x1803260bc;
        if (*(arg1 + 0x1e0) != 0) {
            uVar6 = global.0x1803260c0;
        }
        uStack_158 = 0;
        sub.gdiplus.dll_GdipCreateSolidFill(uVar6,&uStack_158);
        uVar7 = uStack_158;
        fVar18 = *(arg1 + 0x154) - fVar13;
        *(arg1 + 0x154) = fVar18;
        uStack_190 = CONCAT44(uStack_190._4_4_,fVar18);
        uStack_198 = CONCAT44(uStack_198._4_4_,*(arg1 + 0x150));
        iVar3 = sub.gdiplus.dll_GdipFillEllipse(uStack_178,uStack_158);
        if (iVar3 != 0) {
            iStack_170 = iVar3;
        }
        *(arg1 + 0x154) = *(arg1 + 0x154) + fVar13;
        sub.gdiplus.dll_GdipDeleteBrush(uVar7);
    }
    uVar6 = global.0x1803260c4;
    if (*(arg1 + 0x1dc) != 0) {
        uVar6 = global.0x1803260c8;
    }
    uStack_158 = 0;
    sub.gdiplus.dll_GdipCreateSolidFill(uVar6,&uStack_158);
    uVar7 = uStack_158;
    fVar18 = *(arg1 + 0x144) - fVar13;
    *(arg1 + 0x144) = fVar18;
    uStack_190._0_4_ = fVar18;
    uStack_198._0_4_ = *(arg1 + 0x140);
    iVar3 = sub.gdiplus.dll_GdipFillEllipse(uStack_178,uStack_158);
    uStack_168 = 0;
    if (iVar3 != 0) {
        iStack_170 = iVar3;
    }
    iStack_160 = sub.gdiplus.dll_GdipCreatePen1(global.0x1803260cc,fVar13,0,&uStack_168);
    uStack_190 = CONCAT44(uStack_190._4_4_,*(arg1 + 0x144));
    uStack_198 = CONCAT44(uStack_198._4_4_,*(arg1 + 0x140));
    iVar3 = sub.gdiplus.dll_GdipDrawEllipse(uStack_178,uStack_168);
    if (iVar3 != 0) {
        iStack_170 = iVar3;
    }
    sub.gdiplus.dll_GdipDeletePen(uStack_168);
    *(arg1 + 0x144) = *(arg1 + 0x144) + fVar13;
    iVar3 = sub.gdiplus.dll_GdipSetSmoothingMode(uStack_178,0);
    if (iVar3 != 0) {
        iStack_170 = iVar3;
    }
    if ((((*(arg1 + 0x1c8) != 0) || (*(arg1 + 0x1cc) != 0)) || (*(arg1 + 0x1d0) != 0)) ||
       ((*(arg1 + 0x1d4) != 0 || (*(arg1 + 0x1d8) != 0)))) {
        uStack_168 = 0;
        iStack_160 = sub.gdiplus.dll_GdipCreateStringFormat(0,0,&uStack_168);
        iVar3 = sub.gdiplus.dll_GdipSetStringFormatAlign(uStack_168,0);
        uStack_128 = 0x40000000;
        if (iVar3 != 0) {
            iStack_160 = iVar3;
        }
        uStack_124 = 0x40000000;
        fStack_120 = *(arg1 + 0x28) + -2;
        fStack_11c = *(arg1 + 0x2c) + -2;
        if (*(arg1 + 0x1c8) == 0) {
            if ((*(arg1 + 0x1cc) == 0) && (*(arg1 + 0x1d8) == 0)) {
                if (*(arg1 + 0x1d0) == 0) {
                    if (*(arg1 + 0x1d4) == 0) goto code_r0x0001802229b9;
                    arg3_00 = L"p=%+.2f";
                    iVar3 = SUB84(*(arg1 + 0xd8) / *(arg1 + 0xf0),0);
                }
                else {
                    arg3_00 = L"t=%.3f";
                    iVar3 = SUB84(*(arg1 + 0x98) / *(arg1 + 0xb8),0);
                }
            }
            else {
                fVar10 = 0.0;
                if (*(arg1 + 0xd8) != 0.0) {
                    fVar10 = (*(arg1 + 0xe0) / *(arg1 + 0xd8)) * global.0x1802caca0;
                }
                if (0.0 <= fVar10) {
                    uVar16 = SUB84(fVar10,0);
                    uVar17 = fVar10 >> 0x20;
                }
                arg3_00 = L"f=%.2f";
                iVar3 = SUB84(CONCAT44(uVar17,uVar16) / *(arg1 + 0xf8),0);
            }
            fcn.1802241d0(auStack_108,0x20,arg3_00,iVar3);
        }
        else {
            uStack_198 = *(arg1 + 0xd8) / *(arg1 + 0xf0);
            fcn.1802241d0(auStack_108,0x20,0x1802cde00,SUB84(*(arg1 + 0x98) / *(arg1 + 0xb8),0));
        }
code_r0x0001802229b9:
        uStack_148 = 0;
        sub.gdiplus.dll_GdipCreateSolidFill(0x80ffffff,&uStack_148);
        iVar3 = sub.gdiplus.dll_GdipSetStringFormatTrimming(uStack_168,2);
        uVar2 = uStack_148;
        if (iVar3 != 0) {
            iStack_160 = iVar3;
        }
        if (*(arg1 + 0x240) == NULL) {
            uVar8 = 0;
        }
        else {
            uVar8 = **(arg1 + 0x240);
        }
        uStack_188 = uStack_148;
        uStack_190 = uStack_168;
        uStack_198 = &uStack_128;
        iVar3 = sub.gdiplus.dll_GdipDrawString(uStack_178,auStack_108,0xffffffff,uVar8);
        if (iVar3 != 0) {
            iStack_170 = iVar3;
        }
        sub.gdiplus.dll_GdipDeleteBrush(uVar2);
        sub.gdiplus.dll_GdipDeleteStringFormat(uStack_168);
    }
    if (*(arg1 + 0x34) != 0) {
        uStack_168 = 0;
        iStack_160 = sub.gdiplus.dll_GdipCreatePen1(global.0x1803260d0,fVar13,0,&uStack_168);
        iVar3 = sub.gdiplus.dll_GdipSetPenDashStyle(uStack_168,2);
        if (iVar3 != 0) {
            iStack_160 = iVar3;
        }
        uStack_190 = CONCAT44(uStack_190._4_4_,*(arg1 + 0x2c) + -1);
        uStack_198 = CONCAT44(uStack_198._4_4_,*(arg1 + 0x28) + -1);
        iVar3 = sub.gdiplus.dll_GdipDrawRectangleI(uStack_178,uStack_168,0,0);
        if (iVar3 != 0) {
            iStack_170 = iVar3;
        }
        sub.gdiplus.dll_GdipDeletePen(uStack_168);
    }
    fcn.180211ae0(arg1);
    sub.gdiplus.dll_GdipDeleteBrush(uVar7);
    sub.gdiplus.dll_GdipDeletePen(uStack_138);
    sub.gdiplus.dll_GdipDeleteGraphics(uStack_178);
code_r0x000180222b12:
    fcn.1802a2a80(uStack_c8 ^ auStack_1b8);
    return;
}

