
void fcn.1802254b0(uint64_t arg1,int64_t arg2)

{
    bool bVar1;
    bool bVar2;
    int64_t iVar3;
    int *piVar4;
    ulong uVar5;
    uchar auStack_58 [32];
    int *piStack_38;
    int *piStack_30;
    int iStack_28;
    int iStack_24;
    int iStack_20;
    int iStack_1c;
    uint64_t uStack_18;
    
    uStack_18 = global.hTemplateFile.0x180327f38 ^ auStack_58;
    if ((*(arg1 + 0x34) == 0) && (iVar3 = (*_sym.imp.USER32.dll_GetFocus)(), *(arg1 + 0x50) == iVar3)) {
        iStack_28 = *(arg1 + 0xe0);
        iStack_24 = *(arg1 + 0xe4);
        iStack_20 = *(arg1 + 0xe8);
        iStack_1c = *(arg1 + 0xec);
        iVar3 = sym.sfzplane_x64.dll_XPTheme_GetDefault();
        if ((iVar3 == 0) ||
           ((piVar4 = sym.sfzplane_x64.dll_XPTheme_GetDefault(), *piVar4 == 0 || (*(global.0x18033d330 + 0x70) == 0))))
        {
            bVar2 = false;
        }
        else {
            bVar2 = true;
        }
        bVar1 = false;
        if ((*arg1 & 0x2000) == 0) {
            bVar1 = bVar2;
        }
        if (bVar1) {
            piStack_30 = &iStack_28;
            piStack_38 = &iStack_28;
            uVar5 = 3;
            if (*(arg1 + 0x2c) == 0) {
                uVar5 = 2;
            }
            (**(global.0x18033d330 + 0xb8))(*(global.0x18033d330 + 0x70),0,uVar5,1);
        }
        iStack_28 = iStack_28 + 2;
        iStack_20 = iStack_20 + -2;
        iStack_24 = iStack_24 + 2;
        iStack_1c = iStack_1c + -2;
        if (arg2 != 0) {
            (*_sym.imp.USER32.dll_CreateCaret)(*(arg1 + 0x50),1,iStack_20 - iStack_28,iStack_1c - iStack_24);
        }
        (*_sym.imp.USER32.dll_SetCaretPos)(iStack_28,iStack_24);
    }
    fcn.1802a2a80(uStack_18 ^ auStack_58);
    return;
}

