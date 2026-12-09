
void sym.sfzplane_x64.dll_SfGrayAllMenuItems(int64_t arg1)

{
    int iVar1;
    int iVar2;
    
    iVar1 = (*_sym.imp.USER32.dll_GetMenuItemCount)();
    iVar2 = 0;
    if (0 < iVar1) {
        do {
            (*_sym.imp.USER32.dll_EnableMenuItem)(arg1,iVar2,0x401);
            iVar2 = iVar2 + 1;
        } while (iVar2 < iVar1);
    }
    return;
}

