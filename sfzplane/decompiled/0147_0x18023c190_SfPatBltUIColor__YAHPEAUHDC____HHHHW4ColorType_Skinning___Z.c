
void sym.sfzplane_x64.dll__SfPatBltUIColor__YAHPEAUHDC____HHHHW4ColorType_Skinning___Z
               (int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    uint uVar1;
    uint uVar2;
    int iVar3;
    int crColor;
    int in_stack_00000028;
    uint32_t in_stack_00000030;
    uchar auStack_88 [32];
    int *piStack_68;
    ulong uStack_60;
    uint uStack_58;
    ulong uStack_50;
    int iStack_48;
    int iStack_44;
    int iStack_40;
    int iStack_3c;
    uint64_t uStack_38;
    
    iVar3 = arg2;
    uStack_38 = global.hTemplateFile.0x180327f38 ^ auStack_88;
    crColor = iVar3;
    uVar1 = (*_sym.imp.GDI32.dll_GetBkColor)();
    uVar2 = sym.sfzplane_x64.dll_SfGetUIColor(in_stack_00000030,crColor);
    (*_sym.imp.GDI32.dll_SetBkColor)(arg1,uVar2);
    iStack_40 = arg4 + iVar3;
    uStack_50 = 0;
    iStack_44 = arg3;
    iStack_3c = in_stack_00000028 + iStack_44;
    uStack_58 = 0;
    uStack_60 = 0;
    piStack_68 = &iStack_48;
    iStack_48 = iVar3;
    (*_sym.imp.GDI32.dll_ExtTextOutW)(arg1,0,0,2);
    (*_sym.imp.GDI32.dll_SetBkColor)(arg1,uVar1);
    fcn.1802a2a80(uStack_38 ^ auStack_88);
    return;
    //int __cdecl SfPatBltUIColor(struct HDC__ * __ptr64, int, int, int, int, enum Skinning::ColorType)
}

