
ulong method.CSfTreeViewThemeControl.virtual_0(ulong noname_0,int64_t arg1,uint64_t arg2,int64_t arg3)

{
    uint32_t uVar1;
    uint32_t uVar2;
    int iVar3;
    uint uVar4;
    uint32_t uVar5;
    uint32_t uVar6;
    uint32_t uVar7;
    uint32_t uVar8;
    int *in_stack_00000028;
    
    if (arg2 == 0) {
        sym.sfzplane_x64.dll__SfGetUIColor__YAKW4ColorType_Skinning___Z(0xcc);
        sym.sfzplane_x64.dll_SfDrawEdge(arg1,in_stack_00000028,10,0x80f);
        return 0;
    }
    if (arg2 != 2) {
        return 0x80004001;
    }
    uVar1 = (*_sym.imp.USER32.dll_GetSysColor)(0x1b);
    uVar2 = (*_sym.imp.USER32.dll_GetSysColor)(2);
    iVar3 = (((uVar2 & 0xff) - (uVar1 & 0xff)) + 2) * 0x40;
    uVar8 = ((iVar3 >> 8) + iVar3 >> 8) + (uVar1 & 0xff);
    if (uVar8 < 0) {
        uVar8 = 0;
    }
    else if (0xff < uVar8) {
        uVar8 = 0xff;
    }
    uVar5 = uVar1 >> 8 & 0xff;
    iVar3 = (((uVar2 >> 8 & 0xff) - uVar5) + 2) * 0x40;
    uVar5 = ((iVar3 >> 8) + iVar3 >> 8) + uVar5;
    if (uVar5 < 0) {
        uVar5 = 0;
    }
    else if (0xff < uVar5) {
        uVar5 = 0xff;
    }
    uVar1 = uVar1 >> 0x10 & 0xff;
    iVar3 = (((uVar2 >> 0x10 & 0xff) - uVar1) + 2) * 0x40;
    uVar1 = ((iVar3 >> 8) + iVar3 >> 8) + uVar1;
    if (uVar1 < 0) {
        uVar1 = 0;
    }
    else if (0xff < uVar1) {
        uVar1 = 0xff;
    }
    uVar2 = (*_sym.imp.USER32.dll_GetSysColor)(5);
    iVar3 = ((uVar2 & 0xff) - (uVar8 & 0xff)) * 0xac + 0x80;
    uVar8 = ((iVar3 >> 8) + iVar3 >> 8) + (uVar8 & 0xff);
    if (uVar8 < 0) {
        uVar8 = 0;
    }
    else if (0xff < uVar8) {
        uVar8 = 0xff;
    }
    iVar3 = ((uVar2 >> 8 & 0xff) - (uVar5 & 0xff)) * 0xac + 0x80;
    uVar5 = ((iVar3 >> 8) + iVar3 >> 8) + (uVar5 & 0xff);
    if (uVar5 < 0) {
        uVar5 = 0;
    }
    else if (0xff < uVar5) {
        uVar5 = 0xff;
    }
    iVar3 = ((uVar2 >> 0x10 & 0xff) - (uVar1 & 0xff)) * 0xac + 0x80;
    uVar1 = ((iVar3 >> 8) + iVar3 >> 8) + (uVar1 & 0xff);
    if (uVar1 < 0) {
        uVar1 = 0;
    }
    else if (0xff < uVar1) {
        uVar1 = 0xff;
    }
    uVar1 = uVar1 & 0xff;
    uVar5 = uVar5 & 0xff;
    uVar8 = uVar8 & 0xff;
    uVar2 = (*_sym.imp.USER32.dll_GetSysColor)(5);
    iVar3 = (((uVar2 & 0xff) - uVar8) + 1) * 0x80;
    uVar7 = ((iVar3 >> 8) + iVar3 >> 8) + uVar8;
    if (uVar7 < 0) {
        uVar7 = 0;
    }
    else if (0xff < uVar7) {
        uVar7 = 0xff;
    }
    iVar3 = (((uVar2 >> 8 & 0xff) - uVar5) + 1) * 0x80;
    uVar6 = ((iVar3 >> 8) + iVar3 >> 8) + uVar5;
    if (uVar6 < 0) {
        uVar6 = 0;
    }
    else if (0xff < uVar6) {
        uVar6 = 0xff;
    }
    iVar3 = (((uVar2 >> 0x10 & 0xff) - uVar1) + 1) * 0x80;
    uVar2 = ((iVar3 >> 8) + iVar3 >> 8) + uVar1;
    if (uVar2 < 0) {
        uVar2 = 0;
    }
    else if (0xff < uVar2) {
        uVar2 = 0xff;
    }
    (*_sym.imp.GDI32.dll_SetBkColor)(arg1,uVar5 << 8 | uVar1 << 0x10 | uVar8);
    fcn.180229200(arg1,*in_stack_00000028,in_stack_00000028[1],1);
    fcn.180229200(arg1,in_stack_00000028[2] + -1,in_stack_00000028[1],1);
    fcn.180229200(arg1,*in_stack_00000028 + 1,in_stack_00000028[1],(in_stack_00000028[2] - *in_stack_00000028) - 2);
    fcn.180229200(arg1,*in_stack_00000028 + 1,in_stack_00000028[3] - 1,
                  (in_stack_00000028[2] - *in_stack_00000028) - 2);
    (*_sym.imp.GDI32.dll_SetBkColor)(arg1,(uVar6 & 0xff) << 8 | (uVar2 & 0xff) << 0x10 | uVar7 & 0xff);
    fcn.180229200(arg1,*in_stack_00000028,in_stack_00000028[1],1);
    fcn.180229200(arg1,in_stack_00000028[2] + -1,in_stack_00000028[1],1);
    fcn.180229200(arg1,in_stack_00000028[2] + -1,in_stack_00000028[3] - 1,1);
    fcn.180229200(arg1,*in_stack_00000028,in_stack_00000028[3] - 1,1);
    uVar4 = (*_sym.imp.USER32.dll_GetSysColor)(8);
    (*_sym.imp.GDI32.dll_SetBkColor)(arg1,uVar4);
    fcn.180229200(arg1,*in_stack_00000028 + 2,
                  ((in_stack_00000028[3] - in_stack_00000028[1]) + -1) / 2 + in_stack_00000028[1],
                  (in_stack_00000028[2] - *in_stack_00000028) - 4);
    if (arg3 == 1) {
        fcn.180229200(arg1,*in_stack_00000028 + ((in_stack_00000028[2] - *in_stack_00000028) + -1) / 2,
                      in_stack_00000028[1] + 2,arg3 & 0xffffffff);
    }
    return 0;
}

