
void sym.sfzplane_x64.dll_SfDlgUndropComboBox(void)

{
    int iVar1;
    int64_t iVar2;
    ulong uVar3;
    uchar auStack_48 [32];
    uchar auStack_28 [24];
    uint64_t uStack_10;
    
    uStack_10 = global.hTemplateFile.0x180327f38 ^ auStack_48;
    iVar2 = (*_sym.imp.USER32.dll_GetFocus)();
    if (iVar2 != 0) {
        iVar1 = (*_sym.imp.USER32.dll_GetClassNameW)(iVar2,auStack_28,10);
        if (iVar1 != 0) {
            iVar1 = (*_sym.imp.KERNEL32.dll_lstrcmpiW)(auStack_28,L"Edit");
            if (iVar1 == 0) {
                uVar3 = (*_sym.imp.USER32.dll_GetParent)(iVar2);
                (*_sym.imp.USER32.dll_SendMessageW)(uVar3,0x28,0);
            }
            else {
                iVar1 = (*_sym.imp.KERNEL32.dll_lstrcmpiW)(auStack_28,L"ComboBox");
                if (iVar1 == 0) {
                    iVar1 = (*_sym.imp.USER32.dll_SendMessageW)(iVar2,0x157,0,0);
                    if (iVar1 != 0) {
                        (*_sym.imp.USER32.dll_SendMessageW)(iVar2,0x14f,0,0);
                        fcn.1802a2a80(uStack_10 ^ auStack_48);
                        return;
                    }
                }
            }
        }
    }
    fcn.1802a2a80(uStack_10 ^ auStack_48);
    return;
}

