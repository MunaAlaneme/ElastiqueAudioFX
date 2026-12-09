
int64_t sym.sfzplane_x64.dll_SfGetSubmenuByID(int64_t arg1,int64_t arg2,int64_t arg3)

{
    int iVar1;
    int iVar2;
    int iVar3;
    int64_t iVar4;
    int64_t arg1_00;
    int iVar5;
    int iVar6;
    int aiStackX_18 [2];
    int64_t iStackX_20;
    
    iStackX_20 = 0;
    aiStackX_18[0] = -1;
    iVar1 = (*_sym.imp.USER32.dll_GetMenuItemCount)();
    iVar6 = 0;
    if (0 < iVar1) {
        do {
            iVar4 = (*_sym.imp.USER32.dll_GetSubMenu)(arg1,iVar6);
            if (iVar4 == 0) {
                iVar2 = (*_sym.imp.USER32.dll_GetMenuItemID)(arg1,iVar6);
                if (iVar2 == arg2) {
                    iVar4 = arg1;
                    iVar6 = aiStackX_18[0];
                    goto code_r0x000180201ce7;
                }
            }
            else {
                iVar2 = (*_sym.imp.USER32.dll_GetMenuItemCount)(iVar4);
                iVar5 = 0;
                if (0 < iVar2) {
                    do {
                        arg1_00 = (*_sym.imp.USER32.dll_GetSubMenu)(iVar4,iVar5);
                        if (arg1_00 == 0) {
                            iVar3 = (*_sym.imp.USER32.dll_GetMenuItemID)(iVar4,iVar5);
                            if (iVar3 == arg2) goto code_r0x000180201ce7;
                        }
                        else {
                            iVar3 = sym.sfzplane_x64.dll_SfFindSubMenu
                                              (arg1_00,arg2 & 0xffffffff,&iStackX_20,aiStackX_18);
                            if (iVar3 != 0) goto code_r0x000180201ce2;
                        }
                        iVar5 = iVar5 + 1;
                    } while (iVar5 < iVar2);
                }
            }
            iVar6 = iVar6 + 1;
        } while (iVar6 < iVar1);
    }
    iVar6 = aiStackX_18[0];
code_r0x000180201ce2:
    iVar4 = iStackX_20;
code_r0x000180201ce7:
    if (arg3 != 0) {
        *arg3 = iVar6;
    }
    return iVar4;
}

