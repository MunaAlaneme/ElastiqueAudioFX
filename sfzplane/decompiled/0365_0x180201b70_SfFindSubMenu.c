
ulong sym.sfzplane_x64.dll_SfFindSubMenu(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int iVar1;
    int iVar2;
    int64_t arg1_00;
    int iVar3;
    
    iVar1 = (*_sym.imp.USER32.dll_GetMenuItemCount)();
    iVar3 = 0;
    if (0 < iVar1) {
        do {
            arg1_00 = (*_sym.imp.USER32.dll_GetSubMenu)(arg1,iVar3);
            if (arg1_00 == 0) {
                iVar2 = (*_sym.imp.USER32.dll_GetMenuItemID)(arg1,iVar3);
                if (iVar2 == arg2) {
                    *arg3 = arg1;
                    return 1;
                }
            }
            else {
                iVar2 = sym.sfzplane_x64.dll_SfFindSubMenu(arg1_00,arg2 & 0xffffffff,arg3,arg4);
                if (iVar2 != 0) {
                    *arg4 = iVar3;
                    return 1;
                }
            }
            iVar3 = iVar3 + 1;
        } while (iVar3 < iVar1);
    }
    return 0;
}

