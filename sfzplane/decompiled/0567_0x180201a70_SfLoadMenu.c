
int64_t sym.sfzplane_x64.dll_SfLoadMenu(int64_t arg1,int lpName)

{
    uint32_t uVar1;
    int64_t iVar2;
    ulong uVar3;
    int64_t iVar4;
    uint in_register_00000014;
    uint32_t uVar5;
    
    uVar5 = 0;
    if (*(arg1 + 0x260) != 0) {
        iVar4 = 0;
        iVar2 = (*_sym.imp.KERNEL32.dll_FindResourceExW)
                          (*(arg1 + 0x260),4,CONCAT44(in_register_00000014,lpName),*(arg1 + 0x268));
        if ((iVar2 != 0) && (iVar2 = (*_sym.imp.KERNEL32.dll_LoadResource)(*(arg1 + 0x260),iVar2), iVar2 != 0)) {
            uVar3 = (*_sym.imp.KERNEL32.dll_LockResource)(iVar2);
            iVar4 = (*_sym.imp.USER32.dll_LoadMenuIndirectW)(uVar3);
        }
        if (iVar4 != 0) goto code_r0x000180201b0f;
    }
    if (*arg1 == *(arg1 + 0x260)) {
        iVar4 = fcn.180202d90(arg1,lpName,0x409);
    }
    else {
        iVar4 = (*_sym.imp.USER32.dll_LoadMenuW)();
    }
    if (iVar4 == 0) {
        return 0;
    }
code_r0x000180201b0f:
    uVar1 = (*_sym.imp.USER32.dll_GetMenuItemCount)(iVar4);
    if (uVar1 != 0) {
        do {
            iVar2 = (*_sym.imp.USER32.dll_GetSubMenu)(iVar4,uVar5);
            if (iVar2 != 0) {
                fcn.1802029d0(iVar2);
            }
            uVar5 = uVar5 + 1;
        } while (uVar5 < uVar1);
    }
    return iVar4;
}

