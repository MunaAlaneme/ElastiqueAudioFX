
void fcn.1802296e0(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int iVar1;
    uint32_t uVar2;
    uint uVar3;
    uint32_t uVar4;
    int64_t iVar5;
    int64_t iVar6;
    int iVar7;
    uint64_t uVar8;
    ulong uVar9;
    int64_t var_3c0h;
    uchar auStack_508 [32];
    ulong uStack_4e8;
    int64_t iStack_4e0;
    ulong uStack_4d8;
    ulong uStack_4d0;
    int iStack_4c8;
    int iStack_4c0;
    int iStack_4b8;
    int iStack_4b0;
    uint uStack_4a8;
    uint32_t auStack_498 [2];
    ulong uStack_490;
    uint uStack_488;
    uint uStack_484;
    ulong uStack_480;
    ulong uStack_478;
    uint uStack_470;
    int iStack_46c;
    int iStack_468;
    int iStack_464;
    int16_t iStack_460;
    int16_t iStack_45e;
    int aiStack_448 [240];
    int64_t var_80h;
    int nXOriginDest;
    int32_t nYOriginDest;
    int32_t var_bp_70h;
    int32_t var_6ch;
    int64_t lpvObject;
    int32_t var_60h;
    int32_t var_5ch;
    uint16_t var_58h;
    uint16_t var_56h;
    int lpchText;
    
    _lpchText = global.hTemplateFile.0x180327f38 ^ auStack_508;
    iVar5 = *arg1;
    iVar1 = (*_sym.imp.USER32.dll_IsWindowEnabled)(iVar5);
    auStack_498[0] = iVar1 == 0;
    (*_sym.imp.GDI32.dll_SaveDC)(arg2);
    uStack_480 = *arg3;
    uStack_478 = *(arg3 + 8);
    uStack_4e8 = CONCAT44(uStack_4e8._4_4_,*(arg3 + 0xc));
    (*_sym.imp.GDI32.dll_IntersectClipRect)(arg2,*arg3,*(arg3 + 4),*(arg3 + 8));
    if ((*(arg1 + 0x18) != 0) && (*(arg1 + 0x20) != 0)) {
        uStack_4e8 = auStack_498;
        fcn.1802294c0(arg1,&uStack_490,&uStack_484,&uStack_488);
        if (*(arg1 + 0x28) != 0) {
            sub.MSVFW32.dll_DrawDibRealize(*(arg1 + 0x18),arg2,0);
        }
        uStack_4d8 = *(arg1 + 0x20);
        uStack_4a8 = 0x1000;
        iStack_4b0 = uStack_4d8[2];
        iStack_4b8 = uStack_4d8[1];
        uStack_4d0 = uStack_4d8 + uStack_4d8[8] * 4 + *uStack_4d8;
        iStack_4c0 = 0;
        iStack_4c8 = 0;
        iStack_4e0 = CONCAT44(iStack_4e0._4_4_,auStack_498[0]);
        uStack_4e8 = CONCAT44(uStack_4e8._4_4_,uStack_488);
        sub.MSVFW32.dll_DrawDibDraw(*(arg1 + 0x18),arg2,uStack_490 & 0xffffffff,uStack_484);
        goto code_r0x000180229c4c;
    }
    uVar4 = arg4;
    if (*(arg1 + 8) != 0) {
        iVar5 = (*_sym.imp.GDI32.dll_CreateCompatibleDC)(arg2);
        uStack_490 = (*_sym.imp.GDI32.dll_SelectObject)(iVar5,*(arg1 + 8));
        (*_sym.imp.GDI32.dll_GetObjectW)(*(arg1 + 8),0x20,&uStack_470);
        if ((iStack_460 != 1) || (uVar9 = 1, iStack_45e != 1)) {
            uVar9 = 3;
        }
        if ((uVar4 >> 0xd & 1) == 0) {
            if ((uVar4 >> 0xb & 1) == 0) {
                uVar2 = (*_sym.imp.USER32.dll_GetSysColor)(0xf);
            }
            else {
                uVar2 = sym.sfzplane_x64.dll__SfGetUIColor__YAKW4ColorType_Skinning___Z(0xcc);
            }
            sym.sfzplane_x64.dll_SfBitmapColorTranslate(iVar5,&uStack_470,uVar2);
        }
        iVar1 = uStack_478 - uStack_480;
        iVar7 = uStack_478._4_4_ - uStack_480._4_4_;
        if (((((arg4 >> 0xf & 1) != 0) || ((uVar4 >> 0xe & 1) == 0)) || ((iStack_46c <= iVar1 && (iStack_468 <= iVar7)))
            ) && ((arg4 >> 0xf & 1) == 0)) {
            uStack_480._0_4_ = uStack_480 + (iVar1 - iStack_46c) / 2;
            uStack_480._4_4_ = uStack_480._4_4_ + (iVar7 - iStack_468) / 2;
            uStack_478 = CONCAT44(uStack_480._4_4_ + iStack_468,uStack_480 + iStack_46c);
            iVar1 = iStack_46c;
            iVar7 = iStack_468;
        }
        (*_sym.imp.GDI32.dll_SetStretchBltMode)(arg2,uVar9);
        uVar4 = auStack_498[0];
        if (auStack_498[0] != 0) {
            (*_sym.imp.GDI32.dll_SetBkColor)(arg2,0xffffff);
            (*_sym.imp.GDI32.dll_SetTextColor)(arg2,0);
            (*_sym.imp.GDI32.dll_SelectObject)(arg2,global.hgdiobj.0x18032fde8);
        }
        iStack_4b8 = 0xcc0020;
        if (uVar4 != 0) {
            iStack_4b8 = 0xa803a9;
        }
        iStack_4c0 = iStack_468;
        iStack_4c8 = iStack_46c;
        uStack_4d0 = uStack_4d0._4_4_ << 0x20;
        uStack_4d8 = uStack_4d8._4_4_ << 0x20;
        uStack_4e8 = CONCAT44(uStack_4e8._4_4_,iVar7);
        iStack_4e0 = iVar5;
        (*_sym.imp.GDI32.dll_StretchBlt)(arg2,uStack_480 & 0xffffffff,uStack_480._4_4_,iVar1);
        (*_sym.imp.GDI32.dll_SelectObject)(iVar5,uStack_490);
        (*_sym.imp.GDI32.dll_DeleteDC)(iVar5);
        goto code_r0x000180229c4c;
    }
    if (*(arg1 + 0x10) != 0) {
        (*_sym.imp.GDI32.dll_SelectObject)(arg2);
    }
    if (*(arg1 + 0x3c) == 0) {
        if ((arg4 & 0x20U) != 0) {
            uVar3 = 0xff0000;
            goto code_r0x0001802299d2;
        }
    }
    else {
        uVar3 = *(arg1 + 0x40);
code_r0x0001802299d2:
        (*_sym.imp.GDI32.dll_SetTextColor)(arg2,uVar3);
    }
    (*_sym.imp.USER32.dll_GetWindowTextW)(iVar5,aiStack_448,0x200);
    uVar8 = 0xffffffffffffffff;
    do {
        uVar8 = uVar8 + 1;
    } while (*(aiStack_448 + uVar8 * 2) != 0);
    iVar1 = uStack_480 + 2;
    iVar7 = uStack_478 + -2;
    uStack_480 = CONCAT44(uStack_480._4_4_,iVar1);
    uStack_478 = CONCAT44(uStack_478._4_4_,iVar7);
    if (((uVar4 >> 0xd & 1) != 0) &&
       (iVar1 = sym.sfzplane_x64.dll_SfCalcStringEllipsis(arg2,aiStack_448,0x200,iVar7 - iVar1), iVar1 != 0)) {
        uVar8 = 0xffffffffffffffff;
        do {
            uVar8 = uVar8 + 1;
        } while (*(aiStack_448 + uVar8 * 2) != 0);
    }
    (*_sym.imp.GDI32.dll_GetTextExtentPointW)(arg2,0x1802cae98,1,&uStack_490);
    if (uStack_478._4_4_ - uStack_480._4_4_ < uStack_490._4_4_ * 2) {
        iVar1 = ((uStack_478._4_4_ - uStack_490._4_4_) - uStack_480._4_4_) / 2;
        uStack_480 = CONCAT44(iVar1,uStack_480);
        uStack_478 = CONCAT44(iVar1 + uStack_490._4_4_,uStack_478);
    }
    if ((arg4 & 0x20U) != 0) {
        (*_sym.imp.GDI32.dll_GetTextExtentPointW)(arg2,aiStack_448,uVar8 & 0xffffffff,&uStack_490);
        *(arg1 + 0x44) = uStack_480;
        *(arg1 + 0x4c) = uStack_480 + uStack_490;
        *(arg1 + 0x48) = uStack_480._4_4_;
        *(arg1 + 0x50) = uStack_490._4_4_ + uStack_480._4_4_;
        iVar6 = (*_sym.imp.USER32.dll_GetFocus)();
        if (iVar6 == iVar5) {
            uStack_470 = *(arg1 + 0x44);
            iStack_46c = *(arg1 + 0x48);
            iStack_468 = *(arg1 + 0x4c);
            iStack_464 = *(arg1 + 0x50) + 1;
            (*_sym.imp.USER32.dll_DrawFocusRect)(arg2,&uStack_470);
        }
    }
    if (auStack_498[0] == 0) {
        uVar4 = uVar4 & 0x1f;
        if (uVar4 == 1) {
            uVar4 = 0x11;
        }
        else if (uVar4 == 2) {
            uVar4 = 2;
        }
        else if (uVar4 == 0xc) {
            uVar4 = 0;
        }
        else if (uVar4 == 0x1f) {
            uVar4 = 0x20;
        }
        else {
            uVar4 = 0x10;
        }
        uVar2 = uVar4 | 0x800;
        if ((arg4 & 0x80U) == 0) {
            uVar2 = uVar4;
        }
        if (*(arg1 + 0x34) != 0) {
            (*_sym.imp.GDI32.dll_SetBkMode)(arg2,1);
        }
        uVar8 = 0xffffffffffffffff;
        do {
            uVar8 = uVar8 + 1;
        } while (*(aiStack_448 + uVar8 * 2) != 0);
        iStack_4e0 = 0;
        uStack_4e8 = CONCAT44(uStack_4e8._4_4_,uVar2) | 0x40;
        (*_sym.imp.USER32.dll_DrawTextExW)(arg2,aiStack_448,uVar8 & 0xffffffff,&uStack_480);
    }
    else {
        if ((uVar4 >> 0xb & 1) == 0) {
            iVar1 = (*_sym.imp.USER32.dll_GetSysColor)(0x11);
        }
        else {
            iVar1 = sym.sfzplane_x64.dll__SfGetUIColor__YAKW4ColorType_Skinning___Z(0xcc);
        }
        if (iVar1 == 0) {
            uVar9 = (*_sym.imp.GDI32.dll_GetStockObject)(4);
            iStack_4c8 = 0;
            uStack_4d0 = uStack_4d0 & 0xffffffff00000000;
            uStack_4d8 = CONCAT44(uStack_4d8._4_4_,uStack_480._4_4_);
            iStack_4e0 = CONCAT44(iStack_4e0._4_4_,uStack_480);
            uStack_4e8 = CONCAT44(uStack_4e8._4_4_,uVar8);
            (*_sym.imp.USER32.dll_GrayStringW)(arg2,uVar9,0,aiStack_448);
        }
        else {
            uVar3 = (*_sym.imp.GDI32.dll_SetTextColor)(arg2,iVar1);
            uStack_4e8 = CONCAT44(uStack_4e8._4_4_,uVar8);
            (*_sym.imp.GDI32.dll_TextOutW)(arg2,uStack_480 & 0xffffffff,uStack_480._4_4_,aiStack_448);
            (*_sym.imp.GDI32.dll_SetTextColor)(arg2,uVar3);
        }
    }
code_r0x000180229c4c:
    (*_sym.imp.GDI32.dll_RestoreDC)(arg2,0xffffffff);
    fcn.1802a2a80(_lpchText ^ auStack_508);
    return;
}

