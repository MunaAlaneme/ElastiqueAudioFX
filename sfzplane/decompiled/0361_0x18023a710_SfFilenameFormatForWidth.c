
uint sym.sfzplane_x64.dll_SfFilenameFormatForWidth(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    uint uVar1;
    int64_t iVar2;
    ulong uVar3;
    uint64_t arg2_00;
    uint32_t in_stack_00000028;
    
    if ((arg3 == 0) || (arg4 == 0)) {
        uVar1 = 0x80070057;
    }
    else if (*arg3 == 0) {
        if (1 < in_stack_00000028) {
            *arg4 = 0;
        }
        uVar1 = 0;
    }
    else {
        iVar2 = (*_sym.imp.USER32.dll_GetDC)(0);
        if (iVar2 == 0) {
            uVar1 = 0x80004005;
        }
        else {
            uVar3 = (*_sym.imp.GDI32.dll_SelectObject)(iVar2);
            arg2_00 = 0;
            if (0 < arg2) {
                arg2_00 = arg2 & 0xffffffff;
            }
            uVar1 = sym.sfzplane_x64.dll_SfFilenameFormat(iVar2,arg2_00,arg3,arg4);
            (*_sym.imp.GDI32.dll_SelectObject)(iVar2,uVar3);
            (*_sym.imp.USER32.dll_ReleaseDC)(0,iVar2);
        }
    }
    return uVar1;
}

