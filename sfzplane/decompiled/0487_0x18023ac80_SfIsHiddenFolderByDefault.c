
ulong sym.sfzplane_x64.dll_SfIsHiddenFolderByDefault(uint64_t arg1)

{
    //switch table (51 cases) at 0x18023acb4
    switch(arg1 & 0xffff00ff) {
    case 5:
    case 0xc:
    case 0x10:
    case 0x19:
    case 0x28:
    case 0x2e:
    case 0x35:
    case 0x36:
    case 0x37:
        return 0;
    default:
        return 1;
    }
}

