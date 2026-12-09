
uint64_t sym.sfzplane_x64.dll_SfGetFullPathName(int lpFileName,int64_t arg2,int64_t arg3,int64_t arg4)

{
    uint64_t uVar1;
    ulong uVar2;
    uint in_register_0000000c;
    uint32_t cchBuffer;
    
    uVar1 = (*_sym.imp.KERNEL32.dll_GetFullPathNameW)(CONCAT44(in_register_0000000c,lpFileName));
    if ((uVar1 != 0) && (cchBuffer = arg2, uVar1 <= cchBuffer)) {
        uVar1 = sym.sfzplane_x64.dll_SfGetLongPathName(arg3,arg3,cchBuffer);
        if ((uVar1 != 0) && ((uVar1 <= cchBuffer && (uVar1 = uVar1 & 0xffffffff, arg4 != 0)))) {
            uVar2 = sym.sfzplane_x64.dll_SfGetFileNamePtrW(arg3);
            *arg4 = uVar2;
        }
    }
    return uVar1;
}

