
void fcn.180229c90(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int iVar1;
    int iVar2;
    uint uVar3;
    uint uVar4;
    ulong uVar5;
    ulong uVar6;
    int iVar7;
    int iVar8;
    int iVar9;
    ulong in_stack_ffffffffffffff98;
    int64_t iVar10;
    ulong in_stack_ffffffffffffffa0;
    uint uVar11;
    int iStack_48;
    int iStack_44;
    int iStack_40;
    int iStack_3c;
    
    uVar3 = in_stack_ffffffffffffff98 >> 0x20;
    uVar11 = in_stack_ffffffffffffffa0 >> 0x20;
    uVar6 = *arg1;
    if ((arg4 & 0x800U) == 0) {
        uVar5 = (*_sym.imp.USER32.dll_GetParent)(uVar6);
        uVar6 = (*_sym.imp.USER32.dll_SendMessageW)(uVar5,0x138,arg2,uVar6);
        if (*(arg1 + 0x34) == 0) {
            (*_sym.imp.USER32.dll_FillRect)(arg2,arg3,uVar6);
        }
    }
    else {
        uVar3 = sym.sfzplane_x64.dll__SfGetUIColor__YAKW4ColorType_Skinning___Z(0xcd);
        (*_sym.imp.GDI32.dll_SetTextColor)(arg2,uVar3);
        uVar3 = sym.sfzplane_x64.dll__SfGetUIColor__YAKW4ColorType_Skinning___Z(0xcc);
        (*_sym.imp.GDI32.dll_SetBkColor)(arg2,uVar3);
        uVar11 = 0;
        iVar10 = arg3;
        (*_sym.imp.GDI32.dll_ExtTextOutW)(arg2,0,0,2,arg3,0,0,0);
        uVar3 = iVar10 >> 0x20;
    }
    iStack_48 = *arg3;
    iStack_44 = *(arg3 + 4);
    iStack_40 = *(arg3 + 8);
    iStack_3c = *(arg3 + 0xc);
    if ((arg4 & 0x1f) - 4 < 6) {
        uVar6 = (*_sym.imp.GDI32.dll_GetStockObject)(0x12);
        uVar6 = (*_sym.imp.GDI32.dll_SelectObject)(arg2,uVar6);
        if ((arg4 & 0x800U) == 0) {
            uVar4 = (*_sym.imp.USER32.dll_GetSysColor)(6);
        }
        else {
            uVar4 = sym.sfzplane_x64.dll__SfGetUIColor__YAKW4ColorType_Skinning___Z(0xcc);
        }
        uVar4 = (*_sym.imp.GDI32.dll_SetDCBrushColor)(arg2,uVar4);
        iVar7 = iStack_3c;
        iVar2 = iStack_44;
        iVar1 = iStack_48;
        iVar8 = iStack_40 - iStack_48;
        iVar9 = iStack_3c - iStack_44;
        if (((2 < iVar8) && (2 < iVar9)) && (1 < iVar9)) {
            iVar9 = 1;
        }
        (*_sym.imp.GDI32.dll_PatBlt)
                  (arg2,iStack_48,iStack_44,iVar8,CONCAT44(uVar3,iVar9),CONCAT44(uVar11,0xf00021));
        iVar9 = iVar9 + iVar2;
        iStack_44 = iVar9;
        if (0 < iVar7 - iVar9) {
            iVar7 = iVar7 + -1;
            iStack_3c = iVar7;
            (*_sym.imp.GDI32.dll_PatBlt)(arg2,iVar1,iVar7,iVar8,1,0xf00021);
            (*_sym.imp.GDI32.dll_PatBlt)(arg2,iVar1,iVar9,1,iVar7 - iVar9,0xf00021);
            iStack_48 = iVar1 + 1;
            iStack_40 = iStack_40 + -1;
            (*_sym.imp.GDI32.dll_PatBlt)(arg2,iStack_40,iVar9,1,iVar7 - iVar9,0xf00021);
        }
        (*_sym.imp.GDI32.dll_SetDCBrushColor)(arg2,uVar4);
        (*_sym.imp.GDI32.dll_SelectObject)(arg2,uVar6);
    }
    fcn.1802296e0(arg1,arg2,&iStack_48,arg4 & 0xffffffff);
    return;
}

