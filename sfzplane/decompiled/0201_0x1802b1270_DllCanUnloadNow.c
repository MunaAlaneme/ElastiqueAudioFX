
HRESULT sym.sfzplane_x64.dll_DllCanUnloadNow(void)

{
    if ((global.0x18033db40 < 1) && (global.0x18033db30 == 0)) {
        return 0;
    }
    return 1;
}

