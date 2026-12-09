
void method.CBackgroundWnd.virtual_8(int64_t arg1,int64_t arg2,int64_t arg3)

{
    int64_t iVar1;
    int iVar2;
    uint64_t uVar3;
    float fVar4;
    uchar auStack_f8 [32];
    float fStack_d8;
    float fStack_d0;
    float fStack_c8;
    float fStack_c0;
    float fStack_b8;
    float fStack_b0;
    uint uStack_a8;
    ulong uStack_a0;
    ulong uStack_98;
    ulong uStack_90;
    ulong uStack_88;
    int iStack_80;
    int iStack_7c;
    int iStack_78;
    int iStack_74;
    uint64_t uStack_70;
    
    uStack_70 = global.hTemplateFile.0x180327f38 ^ auStack_f8;
    (*_sym.imp.USER32.dll_GetClientRect)(*(arg1 + 8),&iStack_80);
    if ((*(arg1 + 0x18) == 0) || (iVar1 = *(*(arg1 + 0x18) + 8), iVar1 == 0)) {
        uStack_88 = 0;
        sub.gdiplus.dll_GdipCreateSolidFill(*(arg1 + 0x10),&uStack_88);
        uVar3 = uStack_88;
        fStack_d0 = *(arg3 + 0xc) - *(arg3 + 4);
        fStack_d8 = *(arg3 + 8) - *arg3;
        iVar2 = sub.gdiplus.dll_GdipFillRectangleI(*arg2,uStack_88);
        if (iVar2 != 0) {
            *(arg2 + 8) = iVar2;
        }
        sub.gdiplus.dll_GdipDeleteBrush(uVar3);
    }
    else {
        uStack_88 = uStack_88._4_4_ << 0x20;
        iVar2 = sub.gdiplus.dll_GdipGetImageWidth(*(iVar1 + 8),&uStack_88);
        if (iVar2 != 0) {
            *(iVar1 + 0x10) = iVar2;
        }
        uVar3 = uStack_88 & 0xffffffff;
        uStack_88 = uStack_88 & 0xffffffff00000000;
        fVar4 = (iStack_78 - iStack_80) / uVar3;
        iVar2 = sub.gdiplus.dll_GdipGetImageHeight(*(iVar1 + 8),&uStack_88);
        if (iVar2 != 0) {
            *(iVar1 + 0x10) = iVar2;
        }
        uStack_90 = 0;
        uStack_98 = 0;
        uStack_a0 = 0;
        uStack_a8 = 2;
        fStack_c0 = (iStack_74 - iStack_7c) / (uStack_88 & 0xffffffff);
        fStack_d0 = *(arg3 + 0xc) - *(arg3 + 4);
        fStack_d8 = *(arg3 + 8) - *arg3;
        fStack_b0 = fStack_d0 / fStack_c0;
        fStack_c0 = *(arg3 + 4) / fStack_c0;
        fStack_b8 = fStack_d8 / fVar4;
        fStack_c8 = *arg3 / fVar4;
        iVar2 = sub.gdiplus.dll_GdipDrawImageRectRect(*arg2,*(iVar1 + 8));
        if (iVar2 != 0) {
            *(arg2 + 8) = iVar2;
        }
    }
    fcn.1802a2a80(uStack_70 ^ auStack_f8);
    return;
}

