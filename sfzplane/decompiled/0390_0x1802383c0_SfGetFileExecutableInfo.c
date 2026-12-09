
uint64_t sym.sfzplane_x64.dll_SfGetFileExecutableInfo(int lpFileName,int64_t arg2,int64_t arg3)

{
    int iVar1;
    int64_t iVar2;
    uint64_t uVar3;
    uint in_register_0000000c;
    uint32_t uVar4;
    
    *arg2 = 0;
    *arg3 = 0;
    iVar2 = (*_sym.imp.KERNEL32.dll_CreateFileW)
                      (CONCAT44(in_register_0000000c,lpFileName),0x80000000,1,0,3,0x80,0);
    if (iVar2 == -1) {
        uVar3 = (*_sym.imp.KERNEL32.dll_GetLastError)();
        if (0 < uVar3) {
            uVar3 = uVar3 & 0xffff | 0x80070000;
        }
    }
    else {
        iVar1 = sym.sfzplane_x64.dll_SfIsFileExecutable(iVar2,arg2,arg3);
        uVar4 = 0x8004e00b;
        if (iVar1 != 0) {
            uVar4 = 0;
        }
        (*_sym.imp.KERNEL32.dll_CloseHandle)(iVar2);
        uVar3 = uVar4;
    }
    return uVar3;
}

