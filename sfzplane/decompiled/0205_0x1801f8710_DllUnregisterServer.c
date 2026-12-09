
HRESULT sym.sfzplane_x64.dll_DllUnregisterServer(void)

{
    uint32_t uVar1;
    ulong auStackX_8 [4];
    
    uVar1 = (*_sym.imp.ADVAPI32.dll_RegCreateKeyW)
                      (0xffffffff80000000,L"CLSID\\{7831F5CD-1B4A-4c28-B24D-D93FA7C0305A}",auStackX_8);
    if (0 < uVar1) {
        uVar1 = uVar1 & 0xffff | 0x80070000;
    }
    if (-1 < uVar1) {
        (*_sym.imp.ADVAPI32.dll_RegCloseKey)(auStackX_8[0]);
        uVar1 = (*_sym.imp.ADVAPI32.dll_RegDeleteKeyW)
                          (0xffffffff80000000,L"CLSID\\{7831F5CD-1B4A-4c28-B24D-D93FA7C0305A}");
        if (0 < uVar1) {
            uVar1 = uVar1 & 0xffff | 0x80070000;
        }
        if (-1 < uVar1) {
            uVar1 = fcn.1802b0930();
            if (-1 < uVar1) {
                uVar1 = fcn.1802b0450(0);
            }
        }
    }
    return uVar1;
}

