
char16_t * sym.sfzplane_x64.dll_getLanguageString(int64_t arg1)

{
    uint32_t uVar1;
    
    uVar1 = 0;
    if (arg1 != 0) {
        uVar1 = *(arg1 + 0x268);
    }
    //switch table (22 cases) at 0x1801ffd40
    switch(uVar1 & 0x3ff) {
    case 4:
        return L"zh-CN";
    default:
        return L"en-US";
    case 7:
        return L"de-DE";
    case 10:
        return L"es-ES";
    case 0xc:
        return L"fr-FR";
    case 0x11:
        return L"ja-JP";
    case 0x15:
        return L"pl-PL";
    case 0x19:
        return L"ru-RU";
    }
}

