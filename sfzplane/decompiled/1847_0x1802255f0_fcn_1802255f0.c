
//WARNING: Variable defined which should be unmapped: var_bh

void fcn.1802255f0(int64_t arg1,int64_t arg2,int64_t arg3,uint32_t arg4)

{
    COLORREF crColor;
    uint uVar1;
    ulong uVar2;
    int iVar3;
    int64_t arg1_00;
    int iVar4;
    int iVar5;
    ulong uVar6;
    uint64_t uVar7;
    int iVar8;
    int iVar9;
    int iVar10;
    uint32_t uVar11;
    int in_stack_00000028;
    uchar auStack_58 [4];
    int iStack_54;
    int iStack_50;
    int16_t iStack_48;
    int16_t iStack_46;
    int32_t var_bh;
    
    (*_sym.imp.GDI32.dll_SaveDC)(arg2);
    iVar9 = *(arg3 + 8) + -2;
    iVar10 = *(arg3 + 4) + 2;
    iVar8 = *(arg3 + 0xc) + -2;
    iVar3 = *arg3 + 2;
    iVar4 = iVar3;
    (*_sym.imp.GDI32.dll_IntersectClipRect)(arg2,iVar3,iVar10,iVar9,iVar8);
    uVar2 = (*_sym.imp.GDI32.dll_CreateCompatibleDC)(arg2);
    uVar11 = *arg1 >> 0xd & 1;
    if (global.hgdiobj.0x18032fdd0 == 0) {
        fcn.180224a30();
    }
    if (*(arg1 + 0x3c) == 0) {
        uVar7 = global.hgdiobj.0x18032fdc8;
        if (uVar11 != 0) {
            uVar7 = global.0x18032fdd8;
        }
        (*_sym.imp.GDI32.dll_SelectObject)(uVar2,uVar7);
        (*_sym.imp.GDI32.dll_GetObjectW)(uVar7,0x20,auStack_58);
        if ((iStack_48 != 1) || (uVar6 = 1, iStack_46 != 1)) {
            uVar6 = 3;
        }
        (*_sym.imp.GDI32.dll_SetStretchBltMode)(arg2,uVar6);
        iStack_54 = iStack_54 / 2;
        iStack_50 = iStack_50 / 2;
        iVar4 = iStack_50;
        if (in_stack_00000028 != 0) {
            iVar4 = 0;
        }
        iVar5 = 0;
        if (arg4 != 0) {
            iVar5 = iStack_54;
        }
        (*_sym.imp.GDI32.dll_StretchBlt)
                  (arg2,iVar3 + (((iVar9 - iStack_54) - iVar3) + 1) / 2,
                   (((iVar8 - iStack_50) - iVar10) + 1) / 2 + iVar10,iStack_54,iStack_50,uVar2,iVar5,iVar4,
                   iStack_54,iStack_50,0xcc0020);
    }
    else {
        arg1_00 = 0x12;
        if (arg4 != 0) {
            arg1_00 = 0x10;
        }
        crColor = sym.sfzplane_x64.dll_SfGetUIColor(arg1_00,iVar4);
        (*_sym.imp.GDI32.dll_SetTextColor)(arg2);
        uVar1 = sym.sfzplane_x64.dll_SfGetUIColor(0xf,crColor);
        (*_sym.imp.GDI32.dll_SetBkColor)(uVar2,uVar1);
        uVar7 = global.hgdiobj.0x18032fdd0;
        if (uVar11 != 0) {
            uVar7 = global.0x18032fde0;
        }
        (*_sym.imp.GDI32.dll_SelectObject)(uVar2,uVar7);
        (*_sym.imp.GDI32.dll_GetObjectW)(uVar7,0x20,auStack_58);
        iStack_54 = iStack_54 / 2;
        iVar4 = (iVar8 - iVar10) + -0xb;
        uVar1 = sym.sfzplane_x64.dll_SfGetUIColor(0xf,iVar4 >> 0x1f);
        iVar8 = 0;
        if (in_stack_00000028 != 0) {
            iVar8 = iStack_54;
        }
        (*_sym.imp.MSIMG32.dll_TransparentBlt)
                  (arg2,iVar3 + ((iVar9 - iVar3) + -0xb) / 2,iVar10 + iVar4 / 2,iStack_54,iStack_50,uVar2,iVar8,0
                   ,iStack_54,iStack_50,uVar1);
    }
    (*_sym.imp.GDI32.dll_DeleteDC)(uVar2);
    (*_sym.imp.GDI32.dll_RestoreDC)(arg2,0xffffffff);
    return;
}

