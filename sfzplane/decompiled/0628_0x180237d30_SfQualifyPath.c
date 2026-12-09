
ulong sym.sfzplane_x64.dll_SfQualifyPath(int lpFileName,int lpBuffer,int64_t arg3)

{
    uint32_t uVar1;
    uint in_register_0000000c;
    uint in_register_00000014;
    int64_t arg1;
    uint32_t cchBuffer;
    
    arg1 = CONCAT44(in_register_00000014,lpBuffer);
    cchBuffer = arg3;
    if (cchBuffer != 0) {
        uVar1 = (*_sym.imp.KERNEL32.dll_GetFullPathNameW)
                          (CONCAT44(in_register_0000000c,lpFileName),arg3 & 0xffffffff,arg1,0);
        if ((uVar1 != 0) && (uVar1 <= cchBuffer)) {
            uVar1 = sym.sfzplane_x64.dll_SfGetLongPathName(arg1,arg1,cchBuffer);
            if ((uVar1 != 0) && (uVar1 <= cchBuffer)) {
                return 1;
            }
        }
    }
    return 0;
}

