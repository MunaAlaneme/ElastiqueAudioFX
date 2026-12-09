
void fcn.1802258b0(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    uint uVar1;
    ulong uVar2;
    int iVar3;
    ulong uVar4;
    int iVar5;
    int iVar6;
    int iVar7;
    int iVar8;
    uint32_t auStackX_8 [2];
    int in_stack_00000028;
    ulong in_stack_ffffffffffffff68;
    uint32_t *puVar9;
    uint uVar10;
    int iVar11;
    uchar auStack_48 [4];
    int iStack_44;
    int iStack_40;
    int16_t iStack_38;
    int16_t iStack_36;
    
    uVar1 = in_stack_ffffffffffffff68 >> 0x20;
    (*_sym.imp.GDI32.dll_SaveDC)(arg2);
    iVar5 = *(arg3 + 8) + -2;
    iVar8 = *(arg3 + 4) + 2;
    iVar7 = *(arg3 + 0xc) + -2;
    uVar2 = CONCAT44(uVar1,iVar7);
    iVar6 = *arg3 + 2;
    (*_sym.imp.GDI32.dll_IntersectClipRect)(arg2,iVar6,iVar8,iVar5,uVar2);
    uVar10 = uVar2 >> 0x20;
    uVar2 = (*_sym.imp.GDI32.dll_CreateCompatibleDC)(arg2);
    uVar1 = (*_sym.imp.USER32.dll_GetSysColor)(0xf);
    (*_sym.imp.GDI32.dll_SetBkColor)(uVar2,uVar1);
    if (global.hgdiobj.0x18032fdd0 == 0) {
        fcn.180224a30();
    }
    if (*(arg1 + 0x3c) == 0) {
        (*_sym.imp.GDI32.dll_SelectObject)(uVar2,global.hgdiobj.0x18032fdc8);
        (*_sym.imp.GDI32.dll_GetObjectW)(global.hgdiobj.0x18032fdc8,0x20,auStack_48);
        if ((iStack_38 != 1) || (uVar4 = 1, iStack_36 != 1)) {
            uVar4 = 3;
        }
        (*_sym.imp.GDI32.dll_SetStretchBltMode)(arg2,uVar4);
        iStack_44 = iStack_44 / 2;
        iStack_40 = iStack_40 / 2;
        iVar5 = ((iVar5 - iStack_44) - iVar6) + 1;
        iVar7 = ((iVar7 - iStack_40) - iVar8) + 1;
        uVar1 = (*_sym.imp.USER32.dll_GetSysColor)(0xf);
        iVar11 = iStack_40;
        if (in_stack_00000028 != 0) {
            iVar11 = 0;
        }
        iVar3 = 0;
        if (arg4 != 0) {
            iVar3 = iStack_44;
        }
        uVar4 = CONCAT44(uVar10,iStack_40);
    }
    else {
        puVar9 = auStackX_8;
        (**(global.0x18033d330 + 0x110))(*(global.0x18033d330 + 0x70),1,1,0xeed,puVar9);
        uVar10 = puVar9 >> 0x20;
        uVar4 = 0x12;
        if (((auStackX_8[0] >> 0x10 & 0xff) + ((auStackX_8[0] & 0xffff) >> 8) + (auStackX_8[0] & 0xff)) / 3 < 0xb5) {
            uVar4 = 0x14;
        }
        auStackX_8[0] = (*_sym.imp.USER32.dll_GetSysColor)(uVar4);
        (*_sym.imp.GDI32.dll_SetTextColor)(arg2,auStackX_8[0]);
        (*_sym.imp.GDI32.dll_SelectObject)(uVar2,global.hgdiobj.0x18032fdd0);
        (*_sym.imp.GDI32.dll_GetObjectW)(global.hgdiobj.0x18032fdd0,0x20,auStack_48);
        iStack_44 = iStack_44 / 2;
        iVar5 = (iVar5 - iVar6) + -0xb;
        iVar7 = (iVar7 - iVar8) + -0xb;
        uVar1 = (*_sym.imp.USER32.dll_GetSysColor)(0xf);
        iVar3 = 0;
        if (in_stack_00000028 != 0) {
            iVar3 = iStack_44;
        }
        iVar11 = 0;
        uVar4 = CONCAT44(uVar10,iStack_40);
    }
    (*_sym.imp.MSIMG32.dll_TransparentBlt)
              (arg2,iVar6 + iVar5 / 2,iVar8 + iVar7 / 2,iStack_44,uVar4,uVar2,iVar3,iVar11,iStack_44,iStack_40
               ,uVar1);
    (*_sym.imp.GDI32.dll_DeleteDC)(uVar2);
    (*_sym.imp.GDI32.dll_RestoreDC)(arg2,0xffffffff);
    return;
}

