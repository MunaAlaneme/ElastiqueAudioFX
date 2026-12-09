
uint sym.sfzplane_x64.dll_SfIsExplorerFileExtHidden(void)

{
    int iVar1;
    uint uVar2;
    uint auStackX_8 [2];
    int aiStackX_10 [2];
    int aiStackX_18 [2];
    ulong uStackX_20;
    
    uStackX_20 = 0;
    uVar2 = 1;
    iVar1 = (*_sym.imp.ADVAPI32.dll_RegOpenKeyExW)
                      (0xffffffff80000001,L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",0,
                       0x20019,&uStackX_20);
    if (iVar1 == 0) {
        auStackX_8[0] = 4;
        iVar1 = (*_sym.imp.ADVAPI32.dll_RegQueryValueExW)
                          (uStackX_20,L"HideFileExt",0,aiStackX_10,aiStackX_18,auStackX_8);
        if (((iVar1 == 0) && (aiStackX_10[0] == 4)) && (uVar2 = 1, aiStackX_18[0] == 0)) {
            uVar2 = 0;
        }
        (*_sym.imp.ADVAPI32.dll_RegCloseKey)(uStackX_20);
    }
    return uVar2;
}

