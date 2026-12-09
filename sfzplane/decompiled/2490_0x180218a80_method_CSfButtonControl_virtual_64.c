
//WARNING: Variable defined which should be unmapped: var_1h
//WARNING: Variable defined which should be unmapped: lprc
//WARNING: Variable defined which should be unmapped: var_19h
//WARNING: Variable defined which should be unmapped: var_21h
//WARNING: Variable defined which should be unmapped: var_29h
//WARNING: Variable defined which should be unmapped: var_31h

void method.CSfButtonControl.virtual_64(uint64_t arg1,int64_t arg2)

{
    ulong uVar1;
    int iVar2;
    uint32_t uVar3;
    int iVar4;
    int64_t iVar5;
    int64_t iVar6;
    uint32_t uVar7;
    int iVar8;
    ulong uVar9;
    ulong uVar10;
    uint32_t uVar11;
    bool bVar12;
    float fVar13;
    float fVar14;
    uchar auStack_108 [32];
    ulong uStack_e8;
    ulong uStack_e0;
    ulong uStack_d8;
    int iStack_d0;
    int iStack_c8;
    uint64_t uStack_b8;
    int iStack_b0;
    ulong uStack_a8;
    int iStack_a0;
    ulong uStack_98;
    int iStack_90;
    float fStack_88;
    float fStack_84;
    uint uStack_80;
    uint uStack_7c;
    uint64_t uStack_78;
    int aiStack_70 [3];
    int64_t var_59h;
    int32_t var_51h;
    int64_t var_49h;
    int32_t var_41h;
    int64_t var_39h;
    int32_t var_31h;
    int64_t var_29h;
    int32_t var_21h;
    int32_t var_1dh;
    int64_t var_19h;
    int lprc;
    int64_t var_1h;
    
    *NULL = global.hTemplateFile.0x180327f38 ^ auStack_108;
    if (((*(arg1 + 0x20) == 0) || (arg2 == 0)) || (iVar5 = fcn.180211a30(arg1,arg2), iVar5 == 0))
    goto code_r0x000180219196;
    (*_sym.imp.GDI32.dll_GetClipBox)(arg2,aiStack_70);
    uStack_78 = 0;
    iStack_b0 = sub.gdiplus.dll_GdipCreateFromHDC(iVar5,&uStack_78);
    uStack_b8 = uStack_78;
    uStack_e8 = uStack_e8._4_4_ << 0x20;
    fcn.180210880(arg1 + 0x58,&uStack_b8,aiStack_70,0);
    iVar2 = (*_sym.imp.USER32.dll_IsWindowEnabled)(*(arg1 + 0x20));
    bVar12 = iVar2 == 0;
    if (*(arg1 + 0x18) == 0) {
        if ((*(arg1 + 8) != 0) &&
           (iVar6 = (*_sym.imp.USER32.dll_SendMessageW)(*(arg1 + 8),0x138,arg2,*(arg1 + 0x20)), iVar6 != 0)) {
            (*_sym.imp.USER32.dll_FillRect)(iVar5,aiStack_70,iVar6);
        }
    }
    else {
        fcn.180210ab0(*(arg1 + 0x18),&uStack_b8,*(arg1 + 0x20),aiStack_70);
    }
    uVar11 = *(arg1 + 0x88);
    iVar5 = uVar11;
    if ((*(arg1 + 0xb8) == 0) || (*(arg1 + 0xcc) == 0)) {
        if (bVar12) {
            if ((uVar11 < 9) && (iVar6 = *(iVar5 * 0x60 + 0x180325c40), iVar6 != 0)) {
                iVar6 = *(iVar6 + 8);
            }
            else {
                iVar6 = 0;
            }
            if (iVar6 != 0) {
                if ((8 < uVar11) || (iVar5 = *(iVar5 * 0x60 + 0x180325c40), iVar5 == 0)) goto code_r0x000180218cd9;
                iVar5 = *(iVar5 + 8);
                goto code_r0x000180218cdc;
            }
        }
        if ((*(arg1 + 0xc4) == 0) || (*(arg1 + 0xb4) == 0)) {
            if (*(arg1 + 200) == 0) {
                if ((8 < uVar11) || (iVar5 = *(iVar5 * 0x60 + 0x180325c30), iVar5 == 0)) goto code_r0x000180218cd9;
                iVar5 = *(iVar5 + 8);
            }
            else {
                if ((8 < uVar11) || (iVar5 = *(iVar5 * 0x60 + 0x180325c48), iVar5 == 0)) goto code_r0x000180218cd9;
                iVar5 = *(iVar5 + 8);
            }
        }
        else {
            if ((8 < uVar11) || (iVar5 = *(iVar5 * 0x60 + 0x180325c38), iVar5 == 0)) goto code_r0x000180218cd9;
            iVar5 = *(iVar5 + 8);
        }
    }
    else if (*(arg1 + 200) == 0) {
        if ((8 < uVar11) || (iVar5 = *(iVar5 * 0x60 + 0x180325c50), iVar5 == 0)) goto code_r0x000180218cd9;
        iVar5 = *(iVar5 + 8);
    }
    else if ((uVar11 < 9) && (iVar5 = *(iVar5 * 0x60 + 0x180325c58), iVar5 != 0)) {
        iVar5 = *(iVar5 + 8);
    }
    else {
code_r0x000180218cd9:
        iVar5 = 0;
    }
code_r0x000180218cdc:
    if (*(arg1 + 0x108) == 0) {
        iVar2 = 0;
    }
    else {
        iVar2 = *(arg1 + 0x110);
    }
    uVar11 = *(arg1 + 0x28) - iVar2;
    if (iVar5 != 0) {
        uVar7 = ~(*(arg1 + 0x90) >> 1) & 1;
        uVar3 = fcn.1802117b0(iVar5);
        if (uVar11 <= uVar3) {
            uVar7 = 0;
        }
        uVar3 = fcn.1802117b0(iVar5);
        if (uVar7 == 0) {
            fVar13 = fcn.180212630(&uStack_b8);
            uVar11 = fcn.180211770(iVar5);
            fVar14 = fcn.180212670(&uStack_b8);
            uStack_e0 = CONCAT44(uStack_e0._4_4_,fVar14 * uVar11);
            uStack_e8 = CONCAT44(uStack_e8._4_4_,fVar13 * uVar3);
            iVar2 = sub.gdiplus.dll_GdipDrawImageRect(uStack_b8,*(iVar5 + 8));
            if (iVar2 != 0) {
                iStack_b0 = iVar2;
            }
        }
        else {
            iVar4 = fcn.180211770(iVar5);
            iVar2 = *(arg1 + 0x2c);
            iVar8 = (uVar3 >> 0x1f & 3U) + uVar3 >> 2;
            if (iVar2 < (iVar4 * 0x82) / 100) {
                uStack_d8 = CONCAT44(uStack_d8._4_4_,iVar8);
                uStack_e0 = CONCAT44(uStack_e0._4_4_,iVar8);
                uStack_e8 = CONCAT44(uStack_e8._4_4_,iVar2);
                fcn.180211f90(arg1,&uStack_b8,iVar5,uVar11);
            }
            else {
                iStack_c8 = iVar4 + (iVar4 >> 0x1f & 3U) >> 2;
                uStack_d8 = CONCAT44(uStack_d8._4_4_,iStack_c8);
                uStack_e0 = CONCAT44(uStack_e0._4_4_,iVar8);
                uStack_e8 = CONCAT44(uStack_e8._4_4_,iVar2);
                iStack_d0 = iVar8;
                fcn.180211b60(arg1,&uStack_b8,iVar5,uVar11);
            }
        }
    }
    uStack_a8 = 0;
    iStack_a0 = sub.gdiplus.dll_GdipCreateStringFormat(0,0,&uStack_a8);
    iVar2 = sub.gdiplus.dll_GdipSetStringFormatAlign(uStack_a8,*(arg1 + 0xd8));
    if (iVar2 != 0) {
        iStack_a0 = iVar2;
    }
    iVar2 = sub.gdiplus.dll_GdipSetStringFormatLineAlign(uStack_a8,1);
    if (iVar2 != 0) {
        iStack_a0 = iVar2;
    }
    iVar2 = sub.gdiplus.dll_GdipSetStringFormatTrimming(uStack_a8,2);
    if (iVar2 != 0) {
        iStack_a0 = iVar2;
    }
    iVar2 = sub.gdiplus.dll_GdipSetStringFormatFlags(uStack_a8,0x2000);
    uStack_98 = 0;
    if (iVar2 != 0) {
        iStack_a0 = iVar2;
    }
    sub.gdiplus.dll_GdipCreateSolidFill(*(arg1 + 0xdc + bVar12 * 8),&uStack_98);
    iVar2 = sub.gdiplus.dll_GdipSetTextRenderingHint(uStack_b8,5);
    if (iVar2 != 0) {
        iStack_b0 = iVar2;
    }
    iVar2 = sub.gdiplus.dll_GdipSaveGraphics(uStack_b8,&uStack_78);
    fStack_88 = *(arg1 + 0x114);
    fStack_84 = *(arg1 + 0x118);
    uStack_80 = *(arg1 + 0x11c);
    uStack_7c = *(arg1 + 0x120);
    if (iVar2 != 0) {
        iStack_b0 = iVar2;
    }
    if (*(arg1 + 0x28) < *(arg1 + 0x2c)) {
        iVar2 = sub.gdiplus.dll_GdipTranslateWorldTransform(uStack_b8,0);
        if (iVar2 != 0) {
            iStack_b0 = iVar2;
        }
        iVar2 = sub.gdiplus.dll_GdipRotateWorldTransform(uStack_b8,global.0x1802cd994,0);
        uStack_80 = *(arg1 + 0x120);
        uStack_7c = *(arg1 + 0x11c);
        if (iVar2 != 0) {
            iStack_b0 = iVar2;
        }
    }
    uVar1 = uStack_98;
    if (*(arg1 + 0xe8) == NULL) {
        uVar9 = 0;
    }
    else {
        uVar9 = **(arg1 + 0xe8);
    }
    uStack_d8 = uStack_98;
    uStack_e0 = uStack_a8;
    uStack_e8 = &fStack_88;
    iVar2 = sub.gdiplus.dll_GdipDrawString(uStack_b8,*(arg1 + 0xd0),0xffffffff,uVar9);
    fVar13 = global.0x1802cb740;
    if (iVar2 != 0) {
        iStack_b0 = iVar2;
    }
    if (bVar12) {
        uStack_98 = 0;
        sub.gdiplus.dll_GdipCreateSolidFill(*(arg1 + 0xe0),&uStack_98);
        uVar9 = uStack_98;
        fStack_88 = fStack_88 + global.0x1802cd990;
        fStack_84 = fStack_84 + global.0x1802cd990;
        if (*(arg1 + 0xe8) == NULL) {
            uVar10 = 0;
        }
        else {
            uVar10 = **(arg1 + 0xe8);
        }
        uStack_d8 = uStack_98;
        uStack_e0 = uStack_a8;
        uStack_e8 = &fStack_88;
        iVar2 = sub.gdiplus.dll_GdipDrawString(uStack_b8,*(arg1 + 0xd0),0xffffffff,uVar10);
        fStack_88 = fStack_88 + fVar13;
        if (iVar2 != 0) {
            iStack_b0 = iVar2;
        }
        fStack_84 = fStack_84 + fVar13;
        sub.gdiplus.dll_GdipDeleteBrush(uVar9);
    }
    iVar2 = sub.gdiplus.dll_GdipRestoreGraphics(uStack_b8,uStack_78 & 0xffffffff);
    if (iVar2 != 0) {
        iStack_b0 = iVar2;
    }
    if ((*(arg1 + 0x34) != 0) && ((*(arg1 + 0x90) & 4) != 0)) {
        uStack_98 = 0;
        iStack_90 = sub.gdiplus.dll_GdipCreatePen1(*(*(arg1 + 0x88) * 0x60 + 0x180325c24),fVar13,0,&uStack_98);
        iVar2 = sub.gdiplus.dll_GdipSetPenDashStyle(uStack_98,2);
        if (iVar2 != 0) {
            iStack_90 = iVar2;
        }
        uStack_e0 = CONCAT44(uStack_e0._4_4_,*(arg1 + 0x130));
        uStack_e8 = CONCAT44(uStack_e8._4_4_,*(arg1 + 300));
        iVar2 = sub.gdiplus.dll_GdipDrawRectangle(uStack_b8,uStack_98);
        if (iVar2 != 0) {
            iStack_b0 = iVar2;
        }
        sub.gdiplus.dll_GdipDeletePen(uStack_98);
    }
    fcn.180211ae0(arg1);
    sub.gdiplus.dll_GdipDeleteBrush(uVar1);
    sub.gdiplus.dll_GdipDeleteStringFormat(uStack_a8);
    sub.gdiplus.dll_GdipDeleteGraphics(uStack_b8);
code_r0x000180219196:
    fcn.1802a2a80(stack0xffffffffffffffa0 ^ auStack_108);
    return;
}

