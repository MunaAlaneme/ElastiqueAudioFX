
void sym.sfzplane_x64.dll_SfGetDialogSize(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    uint16_t uVar1;
    int iVar2;
    int64_t iVar3;
    bool bVar4;
    int *in_stack_00000028;
    uchar auStack_88 [32];
    int64_t iStack_68;
    int iStack_58;
    int iStack_54;
    int iStack_50;
    int iStack_4c;
    uint64_t uStack_48;
    
    uStack_48 = global.hTemplateFile.0x180327f38 ^ auStack_88;
    uVar1 = (*_sym.imp.KERNEL32.dll_GetUserDefaultUILanguage)();
    bVar4 = (uVar1 & 0x3ff) == 9;
    if ((bVar4) && (iVar3 = (*_sym.imp.USER32.dll_GetDC)(0), iVar3 != 0)) {
        iVar2 = (*_sym.imp.GDI32.dll_GetDeviceCaps)(iVar3,0x58);
        bVar4 = iVar2 == 0x60;
        (*_sym.imp.USER32.dll_ReleaseDC)(0,iVar3);
    }
    if (bVar4) {
        iVar3 = sym.sfzplane_x64.dll_SfLoadResourceCustom(arg1,arg2 & 0xffffU,5,0);
        if (iVar3 != 0) {
            iVar3 = (*_sym.imp.KERNEL32.dll_LockResource)(iVar3);
            sym.sfzplane_x64.dll_SfGetDialogSizeIndirect(arg1,iVar3,in_stack_00000028);
        }
    }
    else {
        iVar3 = (*_sym.imp.USER32.dll_GetDesktopWindow)();
        iStack_68 = arg4;
        iVar3 = sym.sfzplane_x64.dll_SfCreateDialogParam(arg1,arg2 & 0xffffU,iVar3,arg3);
        if (iVar3 != 0) {
            (*_sym.imp.USER32.dll_GetWindowRect)(iVar3,&iStack_58);
            *in_stack_00000028 = iStack_50 - iStack_58;
            in_stack_00000028[1] = iStack_4c - iStack_54;
            (*_sym.imp.USER32.dll_DestroyWindow)(iVar3);
        }
    }
    fcn.1802a2a80(uStack_48 ^ auStack_88);
    return;
}

