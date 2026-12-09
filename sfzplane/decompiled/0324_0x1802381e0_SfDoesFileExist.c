
ulong sym.sfzplane_x64.dll_SfDoesFileExist(int lpFileName,int64_t arg2)

{
    uint32_t uVar1;
    
    uVar1 = (*_sym.imp.KERNEL32.dll_GetFileAttributesW)();
    if (((uVar1 == 0xffffffff) || ((uVar1 & 0x50) != 0)) || (((uVar1 & 2) != 0 && (arg2 != 0)))) {
        return 0;
    }
    return 1;
}

