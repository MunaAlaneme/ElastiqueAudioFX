
void sym.sfzplane_x64.dll_SfDrawSkinnedUIGlyph(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    uint uVar1;
    uint uVar2;
    uint uVar3;
    ulong uVar4;
    uint32_t in_stack_00000028;
    uint in_stack_00000030;
    uint in_stack_00000038;
    uint in_stack_00000040;
    
    if ((in_stack_00000028 >> 8 & 1) == 0) {
        if ((in_stack_00000028 & 0x8800) != 0x8000) {
            uVar1 = (*_sym.imp.GDI32.dll_SetTextColor)(arg1,in_stack_00000030);
            uVar2 = (*_sym.imp.GDI32.dll_SetBkColor)(arg1,in_stack_00000040);
            sym.sfzplane_x64.dll_SfBltStandardUIGlyph(arg1,arg2,arg3,arg4 & 0xffffffffU);
            (*_sym.imp.GDI32.dll_SetTextColor)(arg1,uVar1);
            goto code_r0x00018024081a;
        }
        uVar1 = (*_sym.imp.GDI32.dll_SetTextColor)(arg1,0);
        uVar2 = (*_sym.imp.GDI32.dll_SetBkColor)(arg1,0xffffff);
        uVar4 = (*_sym.imp.GDI32.dll_GetStockObject)(0x12);
        uVar4 = (*_sym.imp.GDI32.dll_SelectObject)(arg1,uVar4);
        in_stack_00000038 = in_stack_00000030;
    }
    else {
        uVar1 = (*_sym.imp.GDI32.dll_SetTextColor)(arg1,0);
        uVar2 = (*_sym.imp.GDI32.dll_SetBkColor)(arg1,0xffffff);
        uVar4 = (*_sym.imp.GDI32.dll_GetStockObject)(0x12);
        uVar4 = (*_sym.imp.GDI32.dll_SelectObject)(arg1,uVar4);
    }
    uVar3 = (*_sym.imp.GDI32.dll_SetDCBrushColor)(arg1,in_stack_00000038);
    sym.sfzplane_x64.dll_SfBltStandardUIGlyph(arg1,arg2,arg3,arg4 & 0xffffffffU);
    (*_sym.imp.GDI32.dll_SetDCBrushColor)(arg1,uVar3);
    (*_sym.imp.GDI32.dll_SelectObject)(arg1,uVar4);
    (*_sym.imp.GDI32.dll_SetTextColor)(arg1,uVar1);
code_r0x00018024081a:
    //WARNING: Could not recover jumptable at 0x000180240839. Too many branches
    //WARNING: Treating indirect jump as call
    (*_sym.imp.GDI32.dll_SetBkColor)(arg1,uVar2);
    return;
}

