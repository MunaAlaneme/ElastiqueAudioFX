
void sym.sfzplane_x64.dll_SfFilenameFormatForCtl(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int64_t iVar1;
    ulong uVar2;
    uint64_t arg2_00;
    uchar auStack_78 [32];
    uint32_t uStack_58;
    uchar auStack_48 [8];
    int iStack_40;
    uint64_t uStack_38;
    
    uStack_38 = global.hTemplateFile.0x180327f38 ^ auStack_78;
    if ((arg2 != 0) && (arg3 != 0)) {
        if (*arg2 == 0) {
            if (1 < arg4) {
                *arg3 = 0;
            }
        }
        else if (arg1 != 0) {
            (*_sym.imp.USER32.dll_GetClientRect)(arg1,auStack_48);
            iVar1 = (*_sym.imp.USER32.dll_GetDC)(0);
            if (iVar1 != 0) {
                uVar2 = (*_sym.imp.USER32.dll_SendMessageW)(arg1,0x31,0);
                uVar2 = (*_sym.imp.GDI32.dll_SelectObject)(iVar1,uVar2);
                arg2_00 = iStack_40 - 4U;
                if (iStack_40 - 4U < 1) {
                    arg2_00 = 0;
                }
                uStack_58 = arg4;
                sym.sfzplane_x64.dll_SfFilenameFormat(iVar1,arg2_00,arg2,arg3);
                (*_sym.imp.GDI32.dll_SelectObject)(iVar1,uVar2);
                (*_sym.imp.USER32.dll_ReleaseDC)(0,iVar1);
            }
        }
    }
    fcn.1802a2a80(uStack_38 ^ auStack_78);
    return;
}

