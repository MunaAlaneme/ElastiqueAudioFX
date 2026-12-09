
void sym.sfzplane_x64.dll_Internet_BrowseWebPage(ulong noname_0,int64_t arg1)

{
    ulong uVar1;
    uchar auStack_258 [32];
    uchar *puStack_238;
    uint uStack_230;
    uchar auStack_228 [528];
    uint64_t uStack_18;
    
    uStack_18 = global.hTemplateFile.0x180327f38 ^ auStack_258;
    (*_sym.imp.KERNEL32.dll_GetWindowsDirectoryW)(auStack_228,0x104);
    //switch table (6 cases) at 0x180255e78
    switch(arg1) {
    case 0x65:
        arg1 = L"https://mediasoftwareapps.magix.com/v2/productinfo.asp?Place=News";
        break;
    case 0x66:
        arg1 = L"https://mediasoftwareapps.magix.com/v2/productinfo.asp?Place=FAQ";
        break;
    case 0x67:
        arg1 = L"https://mediasoftwareapps.magix.com/v2/productinfo.asp?Place=Support";
        break;
    case 0x68:
        arg1 = L"https://mediasoftwareapps.magix.com/v2/productinfo.asp?Place=Home";
        break;
    case 0x69:
        arg1 = L"https://mediasoftwareapps.magix.com/v2/productinfo.asp?Product=SoftEncode";
        break;
    case 0x6a:
        arg1 = 0x1802d1f38;
    }
    uVar1 = (*_sym.imp.USER32.dll_GetDesktopWindow)();
    uStack_230 = 10;
    puStack_238 = auStack_228;
    (*_sym.imp.SHELL32.dll_ShellExecuteW)(uVar1,L"open",arg1,0);
    fcn.1802a2a80(uStack_18 ^ auStack_258);
    return;
}

