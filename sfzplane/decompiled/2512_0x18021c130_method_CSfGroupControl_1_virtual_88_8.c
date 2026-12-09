
void method.CSfGroupControl.1.virtual_88_8(int64_t arg1,int64_t arg2,int64_t arg3)

{
    uint32_t uVar1;
    uint64_t uVar2;
    int iVar3;
    int64_t iVar4;
    float *arg1_00;
    ulong uVar5;
    int64_t iVar6;
    float fVar7;
    float fVar8;
    float fVar9;
    uchar auStack_128 [32];
    ulong uStack_108;
    ulong *puStack_100;
    uint64_t uStack_f8;
    uint32_t uStack_f0;
    uint32_t uStack_e8;
    uint64_t uStack_d8;
    ulong uStack_d0;
    ulong uStack_c8;
    ulong uStack_c0;
    ulong uStack_b8;
    ulong uStack_b0;
    uint uStack_a8;
    float fStack_a0;
    float fStack_9c;
    float fStack_98;
    float fStack_94;
    float fStack_90;
    float fStack_8c;
    int32_t var_80h;
    float fStack_84;
    int64_t var_78h;
    int32_t var_70h;
    int32_t var_6ch;
    int32_t var_68h;
    int32_t var_64h;
    int32_t var_60h;
    int32_t var_5ch;
    int32_t var_58h;
    int32_t var_54h;
    int32_t var_50h;
    int32_t var_4ch;
    int64_t var_48h;
    
    _var_68h = global.hTemplateFile.0x180327f38 ^ auStack_128;
    if (*(arg1 + -0x40) != 0) {
        fcn.180210ab0(*(arg1 + -0x40),arg2,*(arg1 + -0x38),arg3);
    }
    fVar7 = global.0x1802cd978;
    if (*(arg1 + 0x30) == 0) {
        if (*0x180325f98 == 0) {
            iVar6 = 0;
        }
        else {
            iVar6 = *(*0x180325f98 + 8);
        }
        uStack_e8 = global.0x180325f7c;
        uStack_f0 = global.0x180325f78;
        uStack_f8._0_4_ = global.0x180325f74;
        puStack_100._0_4_ = global.0x180325f70;
        uStack_108._0_4_ = *(arg1 + -0x2c);
        fcn.180211b60(arg1 + -0x58,arg2,iVar6,*(arg1 + -0x30));
        uVar1 = *(arg1 + 0x30);
        fVar7 = *(uVar1 * 0x48 + 0x180325f64);
        fVar8 = *(arg1 + 0x14c);
        if ((uVar1 < 3) && (iVar6 = *(uVar1 * 0x48 + 0x180325fa0), iVar6 != 0)) {
            iVar6 = *(iVar6 + 8);
        }
        else {
            iVar6 = 0;
        }
        iVar3 = sub.gdiplus.dll_GdipSaveGraphics(*arg2,&uStack_d8);
        if (iVar3 != 0) {
            *(arg2 + 8) = iVar3;
        }
        iVar3 = sub.gdiplus.dll_GdipTranslateWorldTransform(*arg2,0);
        if (iVar3 != 0) {
            *(arg2 + 8) = iVar3;
        }
        iVar4 = *(arg1 + 0x30);
        uStack_e8 = *(iVar4 * 0x48 + 0x180325f8c);
        uStack_f0 = *(iVar4 * 0x48 + 0x180325f88);
        uStack_f8 = CONCAT44(uStack_f8._4_4_,*(iVar4 * 0x48 + 0x180325f84));
        puStack_100 = CONCAT44(puStack_100._4_4_,*(iVar4 * 0x48 + 0x180325f80));
        uStack_108 = CONCAT44(uStack_108._4_4_,*(arg1 + -0x2c) - fVar7 * fVar8);
        fcn.180211b60(arg1 + -0x58,arg2,iVar6,*(arg1 + -0x30));
        iVar3 = sub.gdiplus.dll_GdipRestoreGraphics(*arg2,uStack_d8 & 0xffffffff);
        if (iVar3 != 0) {
            *(arg2 + 8) = iVar3;
        }
        uStack_d8 = 0;
        sub.gdiplus.dll_GdipCreateSolidFill(*(arg1 + 0x150),&uStack_d8);
        uVar2 = uStack_d8;
        uStack_c8 = 0;
        uStack_d0 = CONCAT44(*(*(arg1 + 0x30) * 0x48 + 0x180325f6c),*(*(arg1 + 0x30) * 0x48 + 0x180325f68));
        if (*(arg1 + 0x140) == NULL) {
            uVar5 = 0;
        }
        else {
            uVar5 = **(arg1 + 0x140);
        }
        uStack_108 = &uStack_d0;
        uStack_f8 = uStack_d8;
        puStack_100 = NULL;
        iVar3 = sub.gdiplus.dll_GdipDrawString(*arg2,arg1 + 0x40,0xffffffff,uVar5);
        if (iVar3 != 0) {
            *(arg2 + 8) = iVar3;
        }
        sub.gdiplus.dll_GdipDeleteBrush(uVar2);
    }
    else {
        if (*(arg1 + 0x30) == 2) {
            puStack_100 = &uStack_d0;
            uStack_d8 = *(arg1 + -0x2c) << 0x20;
            iVar3 = *(arg1 + 0x14c) * global.0x1802cd978;
            uStack_c0 = 0;
            uStack_d0 = 0;
            uStack_108 = uStack_108._4_4_ << 0x20;
            sub.gdiplus.dll_GdipCreateLineBrushI(&uStack_c0,&uStack_d8,0xaffffff,0x28ffffff);
            uVar5 = uStack_d0;
            puStack_100 = CONCAT44(puStack_100._4_4_,*(arg1 + -0x2c) - iVar3);
            uStack_108 = CONCAT44(uStack_108._4_4_,*(arg1 + -0x30));
            iVar3 = sub.gdiplus.dll_GdipFillRectangleI(*arg2,uStack_d0,0,iVar3);
            if (iVar3 != 0) {
                *(arg2 + 8) = iVar3;
            }
            sub.gdiplus.dll_GdipDeleteBrush(uVar5);
        }
        arg1_00 = &fStack_a0;
        fVar7 = *(arg1 + 0x14c) * fVar7;
        fVar8 = *(arg1 + -0x30) + -1;
        fVar9 = *(arg1 + -0x2c) + -1;
        iVar6 = 6;
        do {
            iVar4 = iVar6;
            fcn.18021cb60(arg1_00);
            arg1_00 = arg1_00 + 2;
            iVar6 = iVar4 + -1;
        } while (iVar6 != 0);
        var_70h = *(*(arg1 + 0x30) * 0x48 + 0x180325f68);
        fStack_a0 = var_70h + *(arg1 + 0x148);
        var_80h = 0;
        var_78h._0_4_ = 0;
        uStack_b0 = 0;
        fStack_9c = fVar7;
        fStack_98 = fVar8;
        fStack_94 = fVar7;
        fStack_90 = fVar8;
        fStack_8c = fVar9;
        fStack_84 = fVar9;
        var_78h._4_4_ = fVar7;
        var_6ch = fVar7;
        uStack_a8 = sub.gdiplus.dll_GdipCreatePen1(*(arg1 + 0x154),global.0x1802cb740,0,&uStack_b0);
        iVar3 = sub.gdiplus.dll_GdipDrawLines(*arg2,uStack_b0,&fStack_a0,iVar4 + 5);
        if (iVar3 != 0) {
            *(arg2 + 8) = iVar3;
        }
        iVar3 = sub.gdiplus.dll_GdipSetTextRenderingHint(*arg2,5);
        if (iVar3 != 0) {
            *(arg2 + 8) = iVar3;
        }
        uStack_d0 = 0;
        sub.gdiplus.dll_GdipCreateSolidFill(*(arg1 + 0x150),&uStack_d0);
        iVar3 = sub.gdiplus.dll_GdipGetDpiY(*arg2,&uStack_d8);
        if (iVar3 != 0) {
            *(arg2 + 8) = iVar3;
        }
        fVar7 = global.0x1802ccd58;
        fVar8 = (uStack_d8 * *(*(arg1 + 0x30) * 0x48 + 0x180325f6c)) / global.0x1802ccd58;
        iVar3 = sub.gdiplus.dll_GdipGetDpiX(*arg2,&uStack_d8);
        uVar2 = uStack_d0;
        if (iVar3 != 0) {
            *(arg2 + 8) = iVar3;
        }
        uStack_b8 = 0;
        uStack_c0 = CONCAT44(fVar8,(uStack_d8 * *(*(arg1 + 0x30) * 0x48 + 0x180325f68)) / fVar7);
        if (*(arg1 + 0x140) == NULL) {
            uVar5 = 0;
        }
        else {
            uVar5 = **(arg1 + 0x140);
        }
        uStack_108 = &uStack_c0;
        uStack_f8 = uStack_d0;
        puStack_100 = NULL;
        iVar3 = sub.gdiplus.dll_GdipDrawString(*arg2,arg1 + 0x40,0xffffffff,uVar5);
        if (iVar3 != 0) {
            *(arg2 + 8) = iVar3;
        }
        sub.gdiplus.dll_GdipDeleteBrush(uVar2);
        sub.gdiplus.dll_GdipDeletePen(uStack_b0);
    }
    fcn.1802a2a80(_var_68h ^ auStack_128);
    return;
}

