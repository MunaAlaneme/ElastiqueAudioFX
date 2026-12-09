
void sym.sfzplane_x64.dll_SfDrawStandardUIGlyph(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    uint uVar1;
    uint uVar2;
    uint uVar3;
    uint uVar4;
    ulong uVar5;
    int64_t iVar6;
    uint32_t in_stack_00000028;
    uint in_stack_00000030;
    uint in_stack_00000038;
    
    if ((in_stack_00000028 >> 8 & 1) == 0) {
        if ((in_stack_00000028 & 0x8800) == 0x8000) {
            uVar1 = (*_sym.imp.GDI32.dll_SetTextColor)(arg1,0);
            uVar3 = (*_sym.imp.GDI32.dll_SetBkColor)(arg1,0xffffff);
            uVar5 = (*_sym.imp.GDI32.dll_GetStockObject)(0x12);
            uVar5 = (*_sym.imp.GDI32.dll_SelectObject)(arg1,uVar5);
            uVar2 = (*_sym.imp.GDI32.dll_SetDCBrushColor)(arg1,in_stack_00000030);
            sym.sfzplane_x64.dll_SfBltStandardUIGlyph(arg1,arg2,arg3,arg4 & 0xffffffff);
            (*_sym.imp.GDI32.dll_SetDCBrushColor)(arg1,uVar2);
            (*_sym.imp.GDI32.dll_SelectObject)(arg1,uVar5);
            (*_sym.imp.GDI32.dll_SetTextColor)(arg1,uVar1);
        }
        else {
            uVar1 = (*_sym.imp.GDI32.dll_SetTextColor)(arg1,in_stack_00000030);
            uVar3 = (*_sym.imp.GDI32.dll_SetBkColor)(arg1,in_stack_00000038);
            sym.sfzplane_x64.dll_SfBltStandardUIGlyph(arg1,arg2,arg3,arg4 & 0xffffffff);
            (*_sym.imp.GDI32.dll_SetTextColor)(arg1,uVar1);
        }
    }
    else {
        if (in_stack_00000028 < 0) {
            uVar1 = sym.sfzplane_x64.dll_SfGetUIColor(0x14,arg2);
        }
        else {
            uVar1 = (*_sym.imp.USER32.dll_GetSysColor)();
        }
        uVar2 = (*_sym.imp.GDI32.dll_SetTextColor)(arg1,0);
        uVar3 = (*_sym.imp.GDI32.dll_SetBkColor)(arg1,0xffffff);
        uVar5 = (*_sym.imp.GDI32.dll_GetStockObject)(0x12);
        uVar5 = (*_sym.imp.GDI32.dll_SelectObject)(arg1,uVar5);
        uVar1 = (*_sym.imp.GDI32.dll_SetDCBrushColor)(arg1,uVar1);
        iVar6 = arg2;
        sym.sfzplane_x64.dll_SfBltStandardUIGlyph(arg1,arg2,arg3,arg4 & 0xffffffff);
        if (global.0x180326910 != 0) {
            if (in_stack_00000028 < 0) {
                uVar4 = sym.sfzplane_x64.dll_SfGetUIColor(0x11,iVar6);
            }
            else {
                uVar4 = (*_sym.imp.USER32.dll_GetSysColor)();
            }
            (*_sym.imp.GDI32.dll_SetDCBrushColor)(arg1,uVar4);
            sym.sfzplane_x64.dll_SfBltStandardUIGlyph(arg1,arg2,arg3,arg4 & 0xffffffff);
        }
        (*_sym.imp.GDI32.dll_SetDCBrushColor)(arg1,uVar1);
        (*_sym.imp.GDI32.dll_SelectObject)(arg1,uVar5);
        (*_sym.imp.GDI32.dll_SetTextColor)(arg1,uVar2);
    }
    //WARNING: Could not recover jumptable at 0x000180240a87. Too many branches
    //WARNING: Treating indirect jump as call
    (*_sym.imp.GDI32.dll_SetBkColor)(arg1,uVar3);
    return;
}

