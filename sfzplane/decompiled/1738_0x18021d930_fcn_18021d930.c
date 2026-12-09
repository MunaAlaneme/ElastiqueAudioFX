
void fcn.18021d930(HWND hWnd)

{
    uint64_t uVar1;
    int iVar2;
    int64_t iVar3;
    uint32_t uVar4;
    int iVar5;
    int iVar6;
    ulong uVar7;
    int iVar8;
    float fVar9;
    float fVar10;
    uint64_t uStackX_8;
    ulong uStack_68;
    float fStack_60;
    float fStack_5c;
    ulong uStack_58;
    ulong uStack_50;
    
    uVar4 = *(hWnd + 0x28) + *(hWnd + 0x10c) * -2;
    *(hWnd + 0x110) = uVar4;
    if ((uVar4 & 1) != 0) {
        (*_sym.imp.USER32.dll_SetWindowPos)(*(hWnd + 0x20),0,0,0,*(hWnd + 0x28) + -1,*(hWnd + 0x2c),0x16);
        *(hWnd + 0x110) = *(hWnd + 0x28) + *(hWnd + 0x10c) * -2;
    }
    fVar9 = global.0x1802cb740;
    fVar10 = 0.0;
    iVar3 = (*_sym.imp.USER32.dll_GetDC)(*(hWnd + 0x20));
    if (iVar3 != 0) {
        uStackX_8 = 0;
        sub.gdiplus.dll_GdipCreateFromHDC(iVar3,&uStackX_8);
        uVar1 = uStackX_8;
        uStack_68 = 0;
        fStack_60 = *(hWnd + 0x28);
        fStack_5c = *(hWnd + 0x2c);
        uStack_58 = 0;
        uStack_50 = 0;
        if (*(hWnd + 0x1a8) == NULL) {
            uVar7 = 0;
        }
        else {
            uVar7 = **(hWnd + 0x1a8);
        }
        sub.gdiplus.dll_GdipMeasureString(uStackX_8,0x1802cae98,0xffffffff,uVar7,&uStack_68,0,&uStack_58,0,0);
        fVar10 = uStack_50._4_4_;
        sub.gdiplus.dll_GdipDeleteGraphics(uVar1);
        iVar2 = (*_sym.imp.GDI32.dll_GetDeviceCaps)(iVar3,0x58);
        fVar9 = iVar2 / global.0x1802ccd58;
        (*_sym.imp.USER32.dll_ReleaseDC)(*(hWnd + 0x20),iVar3);
    }
    iVar2 = *(hWnd + 0x88);
    iVar6 = 0;
    iVar5 = 0;
    iVar8 = 0;
    if ((iVar2 == 0) && (global.0x180326048 != 0)) {
        iVar3 = *(global.0x180326048 + 8);
    }
    else {
        iVar3 = 0;
    }
    if (iVar3 != 0) {
        uStackX_8 = uStackX_8 & 0xffffffff00000000;
        iVar2 = sub.gdiplus.dll_GdipGetImageHeight(*(iVar3 + 8),&uStackX_8);
        if (iVar2 != 0) {
            *(iVar3 + 0x10) = iVar2;
        }
        iVar2 = *(hWnd + 0x88);
        iVar6 = (uStackX_8 & 0xffffffff) * fVar9;
    }
    if ((iVar2 == 0) && (global.0x180326050 != 0)) {
        iVar3 = *(global.0x180326050 + 8);
    }
    else {
        iVar3 = 0;
    }
    if (iVar3 != 0) {
        uStackX_8 = uStackX_8 & 0xffffffff00000000;
        iVar2 = sub.gdiplus.dll_GdipGetImageWidth(*(iVar3 + 8),&uStackX_8);
        if (iVar2 != 0) {
            *(iVar3 + 0x10) = iVar2;
        }
        iVar8 = uStackX_8;
        uStackX_8 = uStackX_8 & 0xffffffff00000000;
        iVar2 = sub.gdiplus.dll_GdipGetImageHeight(*(iVar3 + 8),&uStackX_8);
        if (iVar2 != 0) {
            *(iVar3 + 0x10) = iVar2;
        }
        iVar5 = (uStackX_8 & 0xffffffff) * fVar9;
    }
    *(hWnd + 0x140) = iVar6;
    fVar9 = *(hWnd + 0x28);
    *(hWnd + 0x114) = 0;
    *(hWnd + 0x124) = 0;
    *(hWnd + 0x134) = 0;
    *(hWnd + 0x13c) = *(hWnd + 0x28);
    iVar2 = *(hWnd + 0x2c) - iVar6;
    *(hWnd + 0x138) = iVar2;
    *(hWnd + 0x11c) = fVar9;
    *(hWnd + 300) = fVar9;
    *(hWnd + 0x120) = fVar10;
    *(hWnd + 0x128) = fVar10;
    *(hWnd + 0x130) = ((*(hWnd + 0x2c) - fVar10) - iVar6) + global.0x1802cb740;
    *(hWnd + 0x100) = (iVar6 - iVar5) + iVar2;
    *(hWnd + 0x108) = iVar5;
    *(hWnd + 0x104) = iVar8;
    return;
}

