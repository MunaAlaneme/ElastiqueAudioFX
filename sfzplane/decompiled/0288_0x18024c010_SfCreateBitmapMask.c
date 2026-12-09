
ulong sym.sfzplane_x64.dll_SfCreateBitmapMask(HDC arg1,int64_t arg2,COLORREF arg3)

{
    uint uVar1;
    uint uVar2;
    uint uVar3;
    uint uVar4;
    ulong uVar5;
    ulong uVar6;
    ulong uVar7;
    ulong uVar8;
    ulong uVar9;
    ulong uVar10;
    ulong uVar11;
    HDC HStackX_8;
    ulong in_stack_ffffffffffffff58;
    ulong uVar12;
    uint uVar13;
    uchar auStack_60 [4];
    uint uStack_5c;
    uint uStack_58;
    
    uVar3 = in_stack_ffffffffffffff58 >> 0x20;
    HStackX_8 = arg1;
    if (arg1 == 0) {
        HStackX_8 = (*_sym.imp.USER32.dll_GetDC)();
    }
    uVar5 = (*_sym.imp.GDI32.dll_CreateCompatibleDC)(HStackX_8);
    uVar6 = (*_sym.imp.GDI32.dll_SelectObject)(uVar5,arg2);
    (*_sym.imp.GDI32.dll_GetObjectW)(arg2,0x20,auStack_60);
    uVar2 = uStack_58;
    uVar1 = uStack_5c;
    uVar7 = (*_sym.imp.GDI32.dll_CreateCompatibleBitmap)(HStackX_8,uStack_5c,uStack_58);
    uVar8 = (*_sym.imp.GDI32.dll_CreateCompatibleDC)(HStackX_8);
    uVar9 = (*_sym.imp.GDI32.dll_SelectObject)(uVar8,uVar7);
    (*_sym.imp.GDI32.dll_BitBlt)(uVar8,0,0,uStack_5c,CONCAT44(uVar3,uStack_58),uVar5,0,0,0xcc0020);
    uVar10 = (*_sym.imp.GDI32.dll_CreateCompatibleDC)(HStackX_8);
    uVar3 = 0;
    uVar11 = (*_sym.imp.GDI32.dll_CreateBitmap)(uStack_5c,uStack_58,1,1,0);
    uVar11 = (*_sym.imp.GDI32.dll_SelectObject)(uVar10,uVar11);
    (*_sym.imp.GDI32.dll_SetBkColor)(uVar8,arg3);
    uVar12 = CONCAT44(uVar3,uStack_58);
    (*_sym.imp.GDI32.dll_BitBlt)(uVar10,0,0,uStack_5c,uVar12,uVar8,0,0,0xcc0020);
    uVar3 = uVar12 >> 0x20;
    (*_sym.imp.GDI32.dll_SetBkColor)(uVar8,0);
    (*_sym.imp.GDI32.dll_SetTextColor)(uVar8,0xffffff);
    uVar12 = CONCAT44(uVar3,uStack_58);
    (*_sym.imp.GDI32.dll_BitBlt)(uVar8,0,0,uStack_5c,uVar12,uVar10,0,0,0x8800c6);
    uVar13 = uVar12 >> 0x20;
    uVar11 = (*_sym.imp.GDI32.dll_SelectObject)(uVar10,uVar11);
    (*_sym.imp.GDI32.dll_SelectObject)(uVar8,uVar11);
    uVar3 = (*_sym.imp.GDI32.dll_SetTextColor)(uVar5,0);
    uVar4 = (*_sym.imp.GDI32.dll_SetBkColor)(uVar5,0xffffff);
    uVar12 = CONCAT44(uVar13,uVar2);
    (*_sym.imp.GDI32.dll_BitBlt)(uVar5,0,0,uVar1,uVar12,uVar8,0,0,0x8800c6);
    uVar13 = uVar12 >> 0x20;
    (*_sym.imp.GDI32.dll_SetBkColor)(uVar5,uVar4);
    (*_sym.imp.GDI32.dll_SetTextColor)(uVar5,uVar3);
    (*_sym.imp.GDI32.dll_SelectObject)(uVar8,uVar7);
    (*_sym.imp.GDI32.dll_BitBlt)(uVar5,0,0,uVar1,CONCAT44(uVar13,uVar2),uVar8,0,0,0xcc0020);
    (*_sym.imp.GDI32.dll_DeleteDC)(uVar10);
    (*_sym.imp.GDI32.dll_SelectObject)(uVar8,uVar9);
    (*_sym.imp.GDI32.dll_DeleteDC)(uVar8);
    (*_sym.imp.GDI32.dll_DeleteObject)(uVar7);
    (*_sym.imp.GDI32.dll_SelectObject)(uVar5,uVar6);
    (*_sym.imp.GDI32.dll_DeleteDC)(uVar5);
    if (arg1 == 0) {
        (*_sym.imp.USER32.dll_ReleaseDC)(0,HStackX_8);
    }
    return uVar11;
}

