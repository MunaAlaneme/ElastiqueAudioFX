
void method.CSfToolbarThemeControl.virtual_0(ulong noname_0,int64_t arg1,int64_t arg2,int64_t arg3)

{
    uint32_t uVar1;
    int iVar2;
    uint uVar3;
    uint uVar4;
    ulong uVar5;
    int iVar6;
    HDC X;
    int64_t arg3_00;
    uint64_t *in_stack_00000028;
    uchar auStack_a8 [32];
    int iStack_88;
    uint uStack_80;
    uint uStack_78;
    uint uStack_70;
    uint uStack_68;
    uint uStack_64;
    ulong uStack_58;
    ulong uStack_50;
    int iStack_48;
    int iStack_44;
    int iStack_40;
    int iStack_3c;
    uint64_t uStack_38;
    
    uStack_38 = global.hTemplateFile.0x180327f38 ^ auStack_a8;
    iVar6 = arg2;
    iVar2 = arg3;
    if (4 < iVar6 - 1U) goto code_r0x00018025364c;
    uStack_58 = *in_stack_00000028;
    uStack_50 = in_stack_00000028[1];
    uVar5 = sym.sfzplane_x64.dll_SfGetUIBrush(0x2711);
    if (iVar2 - 5U < 2) {
        (*_sym.imp.GDI32.dll_SetBrushOrgEx)(arg1,uStack_58 & 0xffffffff,uStack_58._4_4_,&uStack_68);
        uVar5 = (*_sym.imp.GDI32.dll_SelectObject)(arg1,uVar5);
        uVar3 = (*_sym.imp.USER32.dll_GetSysColor)(0x14);
        uVar3 = (*_sym.imp.GDI32.dll_SetTextColor)(arg1,uVar3);
        uVar4 = (*_sym.imp.USER32.dll_GetSysColor)(0xf);
        uVar4 = (*_sym.imp.GDI32.dll_SetBkColor)(arg1,uVar4);
        iStack_88 = uStack_50._4_4_ - uStack_58._4_4_;
        uStack_80 = 0xf00021;
        (*_sym.imp.GDI32.dll_PatBlt)(arg1,uStack_58 & 0xffffffff,uStack_58._4_4_,uStack_50 - uStack_58);
        (*_sym.imp.GDI32.dll_SelectObject)(arg1,uVar5);
        (*_sym.imp.GDI32.dll_SetTextColor)(arg1,uVar3);
        (*_sym.imp.GDI32.dll_SetBkColor)(arg1,uVar4);
        (*_sym.imp.GDI32.dll_SetBrushOrgEx)(arg1,uStack_68,uStack_64,&uStack_68);
        iStack_40 = uStack_50 + -1;
        iStack_44 = uStack_58._4_4_ + 1;
        iStack_3c = uStack_50._4_4_ + -1;
        iStack_48 = uStack_58 + 1;
        uVar5 = sym.sfzplane_x64.dll_SfGetUIBrush(0xf);
        (*_sym.imp.USER32.dll_FrameRect)(arg1,&iStack_48,uVar5);
code_r0x000180253525:
        uStack_80 = sym.sfzplane_x64.dll__SfGetUIColor__YAKW4ColorType_Skinning___Z(0xcc);
        arg3_00 = 2;
code_r0x000180253535:
        uStack_70 = 0xf000f0;
        uStack_78 = 1;
        iStack_88 = 1;
        sym.sfzplane_x64.dll_SfDrawEdge(arg1,&uStack_58,arg3_00,0xf);
    }
    else {
        if (iVar2 == 2) {
            uStack_80 = sym.sfzplane_x64.dll__SfGetUIColor__YAKW4ColorType_Skinning___Z(0xcc);
            arg3_00 = 4;
            goto code_r0x000180253535;
        }
        if (iVar2 == 3) goto code_r0x000180253525;
    }
    if (iVar6 != 2) {
        if (iVar6 == 4) {
            uVar3 = (*_sym.imp.GDI32.dll_GetBkColor)(arg1);
            uVar4 = (*_sym.imp.USER32.dll_GetSysColor)((iVar2 != 4) + '\x11');
            (*_sym.imp.GDI32.dll_SetBkColor)(arg1,uVar4);
            iVar6 = uStack_58 + (uStack_50 - uStack_58) / 2;
            uVar1 = uStack_58._4_4_ + (uStack_50._4_4_ - uStack_58._4_4_) / 2;
            X = uVar1;
            if (((iVar2 - 3U & 0xfffffffc) == 0) && (iVar2 != 4)) {
                iVar6 = iVar6 + 1;
                X = uVar1 + 1;
            }
            iStack_88 = 1;
            fcn.180229200(arg1,iVar6 + -2,X - 1,5);
            iStack_88 = 1;
            fcn.180229200(arg1,iVar6 + -1,X,3);
            iStack_88 = 1;
            fcn.180229200(arg1,iVar6,X + 1,1);
        }
        else {
            if (iVar6 != 5) goto code_r0x00018025364c;
            uVar3 = (*_sym.imp.GDI32.dll_GetBkColor)(arg1);
            uVar4 = (*_sym.imp.USER32.dll_GetSysColor)(0x10);
            (*_sym.imp.GDI32.dll_SetBkColor)(arg1,uVar4);
            iStack_88 = uStack_50._4_4_ - uStack_58._4_4_;
            fcn.180229200(arg1,uStack_58,uStack_58._4_4_,1);
            uVar4 = (*_sym.imp.USER32.dll_GetSysColor)(0x14);
            (*_sym.imp.GDI32.dll_SetBkColor)(arg1,uVar4);
            iStack_88 = uStack_50._4_4_ - uStack_58._4_4_;
            fcn.180229200(arg1,uStack_58 + 1,uStack_58._4_4_,1);
        }
        (*_sym.imp.GDI32.dll_SetBkColor)(arg1,uVar3);
    }
code_r0x00018025364c:
    fcn.1802a2a80(uStack_38 ^ auStack_a8);
    return;
}

