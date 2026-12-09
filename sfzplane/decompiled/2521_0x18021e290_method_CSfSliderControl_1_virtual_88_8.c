
void method.CSfSliderControl.1.virtual_88_8(int64_t arg1,int64_t arg2,int64_t arg3)

{
    uint uVar1;
    uint uVar2;
    float fVar3;
    float fVar4;
    float fVar5;
    uint uVar6;
    uint64_t uVar7;
    uint64_t uVar8;
    int iVar9;
    int iVar10;
    int iVar11;
    int64_t iVar12;
    ulong uVar13;
    int64_t iVar14;
    int64_t iVar15;
    ulong uVar16;
    uint32_t uVar17;
    uint64_t uVar18;
    int iVar19;
    float fVar20;
    uint64_t uStackX_8;
    int64_t var_50h_2;
    int32_t var_68h_2;
    ulong *in_stack_fffffffffffffed8;
    uint uVar21;
    ulong in_stack_fffffffffffffee0;
    ulong uVar22;
    uint uVar23;
    uint64_t in_stack_fffffffffffffee8;
    uint64_t in_stack_fffffffffffffef0;
    ulong in_stack_fffffffffffffef8;
    uint uVar24;
    ulong uStack_d0;
    ulong uStack_c8;
    ulong uStack_c0;
    int iStack_b8;
    ulong uStack_b0;
    uint uStack_a8;
    ulong uStack_a0;
    uint uStack_98;
    int64_t var_80h;
    int64_t var_bp_78h;
    int32_t var_bp_70h;
    int64_t var_68h;
    int32_t var_60h;
    int64_t var_58h;
    int32_t var_50h;
    
    if (*(arg1 + -0x40) != 0) {
        fcn.180210ab0(*(arg1 + -0x40),arg2,*(arg1 + -0x38),arg3);
    }
    iVar9 = (*_sym.imp.USER32.dll_IsWindowEnabled)(*(arg1 + -0x38));
    fVar3 = global.0x1802cb740;
    uStack_a0 = 0;
    uVar13 = 0xffc0c0c0;
    if (iVar9 == 0) {
        uVar13 = 0x40c0c0c0;
    }
    uStack_98 = sub.gdiplus.dll_GdipCreatePen1(uVar13,global.0x1802cb740,0,&uStack_a0);
    uVar17 = iVar9 == 0;
    uStack_b0 = 0;
    uStack_a8 = sub.gdiplus.dll_GdipCreatePen1(((uVar17 ^ 1) + 1) * 0x20000000,global.0x1802cdcc0,0,&uStack_b0);
    fVar5 = global.0x1802cd990;
    fVar4 = global.0x1802cd978;
    uVar21 = in_stack_fffffffffffffed8 >> 0x20;
    uVar23 = in_stack_fffffffffffffee0 >> 0x20;
    uVar24 = in_stack_fffffffffffffef8 >> 0x20;
    iVar12 = *(arg1 + 0xf8);
    uVar18 = 0;
    iVar14 = *(arg1 + 0x100) - iVar12;
    iVar15 = iVar14 >> 0x3f;
    if (iVar14 / 0x18 + iVar15 != iVar15) {
        iVar15 = 0;
        do {
            uVar13 = 0;
            uVar21 = *(iVar15 + 8 + iVar12);
            uVar22 = CONCAT44(in_stack_fffffffffffffee0 >> 0x20,*(arg1 + 0xd0) + *(arg1 + 0xd8) + fVar3);
            uVar16 = CONCAT44(in_stack_fffffffffffffed8 >> 0x20,uVar21);
            iVar10 = sub.gdiplus.dll_GdipDrawLine(*arg2,uStack_b0,uVar21,*(arg1 + 0xd0),uVar16,uVar22);
            if (iVar10 != 0) {
                *(arg2 + 8) = iVar10;
            }
            in_stack_fffffffffffffee0 = CONCAT44(uVar22 >> 0x20,(*(arg1 + 0xd0) + *(arg1 + 0xd8)) - fVar3);
            in_stack_fffffffffffffed8 = CONCAT44(uVar16 >> 0x20,uVar21);
            iVar10 = sub.gdiplus.dll_GdipDrawLine
                               (*arg2,uStack_a0,uVar21,*(arg1 + 0xd0) + fVar3,in_stack_fffffffffffffed8,
                                in_stack_fffffffffffffee0);
            if (iVar10 != 0) {
                *(arg2 + 8) = iVar10;
            }
            iVar12 = *(iVar15 + 0x10 + *(arg1 + 0xf8));
            if (iVar12 != 0) {
                uStack_c8 = 0;
                uStack_d0 = 0;
                if (*(arg1 + 0x150) == NULL) {
                    uVar16 = uVar13;
                }
                else {
                    uVar16 = **(arg1 + 0x150);
                }
                in_stack_fffffffffffffef8 = 0;
                in_stack_fffffffffffffef0 = 0;
                iVar10 = sub.gdiplus.dll_GdipMeasureString
                                   (*arg2,iVar12,0xffffffff,uVar16,arg1 + 0xbc,0,&uStack_d0,0,0);
                if (iVar10 != 0) {
                    *(arg2 + 8) = iVar10;
                }
                fVar20 = (*(iVar15 + 8 + *(arg1 + 0xf8)) - uStack_c8 * fVar4) + fVar3;
                uStack_d0 = CONCAT44(uStack_d0._4_4_,fVar20);
                if (fVar20 < 0.0) {
                    fVar20 = 0.0;
                    uStack_d0 = uStack_d0._4_4_ << 0x20;
                }
                if (*(arg1 + -0x30) < fVar20 + uStack_c8) {
                    uStack_d0 = CONCAT44(uStack_d0._4_4_,*(arg1 + -0x30) - uStack_c8);
                }
                uStack_c0 = 0;
                iStack_b8 = sub.gdiplus.dll_GdipCreateStringFormat(0,0,&uStack_c0);
                iVar10 = sub.gdiplus.dll_GdipSetStringFormatAlign(uStack_c0,1);
                uStackX_8 = 0;
                if (iVar10 != 0) {
                    iStack_b8 = iVar10;
                }
                sub.gdiplus.dll_GdipCreateSolidFill(*(arg1 + 0x144 + (iVar9 == 0) * 8),&uStackX_8);
                uVar7 = uStackX_8;
                if (*(arg1 + 0x150) == NULL) {
                    uVar16 = uVar13;
                }
                else {
                    uVar16 = **(arg1 + 0x150);
                }
                in_stack_fffffffffffffed8 = &uStack_d0;
                in_stack_fffffffffffffee0 = uStack_c0;
                in_stack_fffffffffffffee8 = uStackX_8;
                iVar10 = sub.gdiplus.dll_GdipDrawString
                                   (*arg2,*(iVar15 + 0x10 + *(arg1 + 0xf8)),0xffffffff,uVar16,
                                    in_stack_fffffffffffffed8,uStack_c0,uStackX_8);
                if (iVar10 != 0) {
                    *(arg2 + 8) = iVar10;
                }
                if (uVar17 != 0) {
                    uStackX_8 = 0;
                    sub.gdiplus.dll_GdipCreateSolidFill(*(arg1 + 0x148),&uStackX_8);
                    uVar8 = uStackX_8;
                    uStack_d0._0_4_ = uStack_d0 + fVar5;
                    uStack_d0._4_4_ = uStack_d0._4_4_ + fVar5;
                    if (*(arg1 + 0x150) != NULL) {
                        uVar13 = **(arg1 + 0x150);
                    }
                    in_stack_fffffffffffffed8 = &uStack_d0;
                    in_stack_fffffffffffffee0 = uStack_c0;
                    in_stack_fffffffffffffee8 = uStackX_8;
                    iVar10 = sub.gdiplus.dll_GdipDrawString
                                       (*arg2,*(iVar15 + 0x10 + *(arg1 + 0xf8)),0xffffffff,uVar13,
                                        in_stack_fffffffffffffed8,uStack_c0,uStackX_8);
                    if (iVar10 != 0) {
                        *(arg2 + 8) = iVar10;
                    }
                    uStack_d0 = CONCAT44(uStack_d0._4_4_ + fVar3,uStack_d0 + fVar3);
                    sub.gdiplus.dll_GdipDeleteBrush(uVar8);
                }
                sub.gdiplus.dll_GdipDeleteBrush(uVar7);
                sub.gdiplus.dll_GdipDeleteStringFormat(uStack_c0);
            }
            uVar21 = in_stack_fffffffffffffed8 >> 0x20;
            uVar23 = in_stack_fffffffffffffee0 >> 0x20;
            uVar24 = in_stack_fffffffffffffef8 >> 0x20;
            iVar12 = *(arg1 + 0xf8);
            uVar18 = uVar18 + 1;
            iVar15 = iVar15 + 0x18;
        } while (uVar18 < (*(arg1 + 0x100) - iVar12) / 0x18);
    }
    iVar12 = fcn.18021d2e0(arg1 + -0x58,-(uVar17 != 0) & 3);
    if (iVar12 != 0) {
        uStackX_8 = uStackX_8 & 0xffffffff00000000;
        iVar9 = sub.gdiplus.dll_GdipGetImageWidth(*(iVar12 + 8),&uStackX_8);
        if (iVar9 != 0) {
            *(iVar12 + 0x10) = iVar9;
        }
        iVar10 = *(arg1 + -0x30) - uStackX_8;
        uVar1 = *(arg1 + 0xe0);
        uVar2 = *(arg1 + 0xe8);
        iVar9 = uStackX_8 / 3;
        iVar19 = uStackX_8 + iVar9 * -2;
        uStackX_8 = uStackX_8 & 0xffffffff00000000;
        iVar11 = sub.gdiplus.dll_GdipGetImageHeight(*(iVar12 + 8),&uStackX_8);
        if (iVar11 != 0) {
            *(iVar12 + 0x10) = iVar11;
        }
        uVar6 = uStackX_8;
        in_stack_fffffffffffffef0 = in_stack_fffffffffffffef0 & 0xffffffff00000000;
        iVar11 = sub.gdiplus.dll_GdipDrawImageRectRectI
                           (*arg2,*(iVar12 + 8),0,uVar1,CONCAT44(uVar21,iVar9),CONCAT44(uVar23,uVar2),
                            in_stack_fffffffffffffee8 & 0xffffffff00000000,in_stack_fffffffffffffef0,
                            CONCAT44(uVar24,iVar9),uStackX_8,2,0,0,0);
        if (iVar11 != 0) {
            *(arg2 + 8) = iVar11;
        }
        in_stack_fffffffffffffef0 = in_stack_fffffffffffffef0 & 0xffffffff00000000;
        iVar11 = sub.gdiplus.dll_GdipDrawImageRectRectI
                           (*arg2,*(iVar12 + 8),iVar9,uVar1,iVar9 + iVar10,uVar2,iVar9,in_stack_fffffffffffffef0
                            ,iVar9,uVar6,2,0,0,0);
        if (iVar11 != 0) {
            *(arg2 + 8) = iVar11;
        }
        iVar9 = sub.gdiplus.dll_GdipDrawImageRectRectI
                          (*arg2,*(iVar12 + 8),iVar10 + iVar9 * 2,uVar1,iVar19,uVar2,iVar9 * 2,
                           in_stack_fffffffffffffef0 & 0xffffffff00000000,iVar19,uVar6,2,0,0,0);
        if (iVar9 != 0) {
            *(arg2 + 8) = iVar9;
        }
    }
    sub.gdiplus.dll_GdipDeletePen(uStack_b0);
    sub.gdiplus.dll_GdipDeletePen(uStack_a0);
    return;
}

