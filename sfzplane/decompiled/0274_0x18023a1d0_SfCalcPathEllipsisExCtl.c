
void sym.sfzplane_x64.dll_SfCalcPathEllipsisExCtl(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int64_t arg1_00;
    ulong uVar1;
    int in_stack_00000028;
    uchar auStack_88 [32];
    int iStack_68;
    uchar auStack_58 [8];
    int iStack_50;
    uint64_t uStack_48;
    
    uStack_48 = global.hTemplateFile.0x180327f38 ^ auStack_88;
    (*_sym.imp.USER32.dll_GetClientRect)(arg1,auStack_58);
    arg1_00 = (*_sym.imp.USER32.dll_GetDC)(0);
    if (arg1_00 != 0) {
        uVar1 = (*_sym.imp.USER32.dll_SendMessageW)(arg1,0x31,0);
        uVar1 = (*_sym.imp.GDI32.dll_SelectObject)(arg1_00,uVar1);
        iStack_68 = 0;
        if (-1 < iStack_50 - in_stack_00000028) {
            iStack_68 = iStack_50 - in_stack_00000028;
        }
        sym.sfzplane_x64.dll_SfCalcPathEllipsisEx(arg1_00,arg2,arg3,arg4);
        (*_sym.imp.GDI32.dll_SelectObject)(arg1_00,uVar1);
        (*_sym.imp.USER32.dll_ReleaseDC)(0,arg1_00);
    }
    fcn.1802a2a80(uStack_48 ^ auStack_88);
    return;
}

