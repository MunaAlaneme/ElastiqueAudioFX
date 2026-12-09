
void fcn.1801f5f30(int64_t arg1)

{
    int iVar1;
    ulong uVar2;
    ulong uVar3;
    uint64_t in_RDX;
    uint64_t uVar4;
    uint32_t uVar5;
    bool bVar6;
    
    iVar1 = *(arg1 + 0xe0);
    if ((iVar1 == 0) && (*(arg1 + 0xb8) != global.0x1802caca0)) {
        uVar5 = 0;
        uVar3 = 1;
    }
    else {
        uVar5 = 1;
        uVar3 = 0;
    }
    if (*(arg1 + 0x180) != NULL) {
        in_RDX = uVar5;
        (**(**(arg1 + 0x180) + 0x38))();
    }
    if (*(arg1 + 0x188) != NULL) {
        in_RDX = uVar5;
        (**(**(arg1 + 0x188) + 0x38))();
    }
    if (*(arg1 + 400) == NULL) {
        uVar4 = iVar1 != 0;
    }
    else {
        uVar4 = iVar1 != 0;
        in_RDX = uVar4;
        (**(**(arg1 + 400) + 0x38))();
    }
    if (*(arg1 + 0x198) != NULL) {
        (**(**(arg1 + 0x198) + 0x38))();
        in_RDX = uVar4;
    }
    if (*(arg1 + 0x170) != 0) {
        fcn.180220e80(*(arg1 + 0x170),in_RDX,(iVar1 != 0) - 2);
    }
    uVar2 = (*_sym.imp.USER32.dll_GetDlgItem)(*(arg1 + 0x28),0x808);
    (*_sym.imp.USER32.dll_EnableWindow)(uVar2,uVar3);
    uVar2 = (*_sym.imp.USER32.dll_GetDlgItem)(*(arg1 + 0x28),0x828);
    (*_sym.imp.USER32.dll_EnableWindow)(uVar2,uVar3);
    bVar6 = iVar1 == 0;
    uVar3 = (*_sym.imp.USER32.dll_GetDlgItem)(*(arg1 + 0x28),0x829);
    (*_sym.imp.USER32.dll_EnableWindow)(uVar3,bVar6);
    uVar3 = (*_sym.imp.USER32.dll_GetDlgItem)(*(arg1 + 0x28),0x813);
    (*_sym.imp.USER32.dll_EnableWindow)(uVar3,bVar6);
    uVar3 = (*_sym.imp.USER32.dll_GetDlgItem)(*(arg1 + 0x28),0x814);
    //WARNING: Could not recover jumptable at 0x0001801f609e. Too many branches
    //WARNING: Treating indirect jump as call
    (*_sym.imp.USER32.dll_EnableWindow)(uVar3,bVar6);
    return;
}

