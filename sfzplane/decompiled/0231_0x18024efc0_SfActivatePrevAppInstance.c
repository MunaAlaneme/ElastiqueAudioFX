
int64_t sym.sfzplane_x64.dll_SfActivatePrevAppInstance(int lpClassName)

{
    int iVar1;
    int64_t iVar2;
    ulong uVar3;
    uint in_register_0000000c;
    
    iVar2 = (*_sym.imp.USER32.dll_FindWindowW)(CONCAT44(in_register_0000000c,lpClassName),0);
    if (iVar2 != 0) {
        uVar3 = (*_sym.imp.USER32.dll_GetLastActivePopup)(iVar2);
        iVar1 = (*_sym.imp.USER32.dll_IsIconic)(uVar3);
        if (iVar1 != 0) {
            (*_sym.imp.USER32.dll_ShowWindow)(uVar3,9);
            return iVar2;
        }
        (*_sym.imp.USER32.dll_BringWindowToTop)(iVar2);
        (*_sym.imp.USER32.dll_SetForegroundWindow)(uVar3);
    }
    return iVar2;
}

