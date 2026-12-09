
ulong method.CSfThemeControl.virtual_48(ulong noname_0,int64_t arg1)

{
    uint uVar1;
    uint uVar2;
    uint uVar3;
    uint *puVar4;
    int64_t arg1_00;
    ulong uVar5;
    int64_t in_stack_00000028;
    uint32_t in_stack_00000030;
    uint32_t in_stack_00000038;
    uint uStack0000000000000040;
    uint in_stack_00000044;
    ulong *in_stack_00000048;
    
    arg1_00 = sym.sfzplane_x64.dll_SfGetUIFont(100);
    puVar4 = CONCAT44(in_stack_00000044,uStack0000000000000040);
    if (puVar4 == NULL) {
        sym.sfzplane_x64.dll_SfGetTextExtent(arg1_00,in_stack_00000028,in_stack_00000030,&uStack0000000000000040);
        *in_stack_00000048 = 0;
        *(in_stack_00000048 + 1) = uStack0000000000000040;
        *(in_stack_00000048 + 0xc) = in_stack_00000044;
        return 0;
    }
    uVar5 = (*_sym.imp.GDI32.dll_SelectObject)(arg1,arg1_00);
    uVar1 = puVar4[1];
    uVar2 = puVar4[2];
    uVar3 = puVar4[3];
    *in_stack_00000048 = *puVar4;
    *(in_stack_00000048 + 4) = uVar1;
    *(in_stack_00000048 + 1) = uVar2;
    *(in_stack_00000048 + 0xc) = uVar3;
    (*_sym.imp.USER32.dll_DrawTextW)
              (arg1,in_stack_00000028,in_stack_00000030,in_stack_00000048,in_stack_00000038 | 0x400);
    (*_sym.imp.GDI32.dll_SelectObject)(arg1,uVar5);
    return 0;
}

