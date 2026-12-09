
uint sym.sfzplane_x64.dll__SfIsHighContrastMode__YAHXZ(void)

{
    int iVar1;
    uint uVar2;
    uint uStack_18;
    uint8_t uStack_14;
    
    //int __cdecl SfIsHighContrastMode(void)
    uVar2 = 0;
    uStack_18 = 0x10;
    iVar1 = (*_sym.imp.USER32.dll_SystemParametersInfoW)(0x42,0x10,&uStack_18,0);
    if ((iVar1 != 0) && (uVar2 = 0, (uStack_14 & 1) != 0)) {
        uVar2 = 1;
    }
    return uVar2;
}

