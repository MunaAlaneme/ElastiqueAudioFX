
uint sym.sfzplane_x64.dll_SfRegGetSubKeyCount(HKEY hKey,int lpSubKey,int64_t arg3)

{
    int iVar1;
    uint in_register_00000014;
    uint auStackX_18 [2];
    int aiStackX_20 [2];
    ulong auStack_18 [2];
    
    auStackX_18[0] = 0;
    aiStackX_20[0] = 0;
    iVar1 = (*_sym.imp.ADVAPI32.dll_RegOpenKeyExW)
                      (hKey,CONCAT44(in_register_00000014,lpSubKey),0,0x20019,auStack_18);
    if (iVar1 == 0) {
        (*_sym.imp.ADVAPI32.dll_RegQueryInfoKeyW)(auStack_18[0],0,0,0,auStackX_18,aiStackX_20,0,0,0,0,0,0);
        (*_sym.imp.ADVAPI32.dll_RegCloseKey)(auStack_18[0]);
    }
    if (arg3 != 0) {
        *arg3 = aiStackX_20[0] + 1;
    }
    return auStackX_18[0];
}

