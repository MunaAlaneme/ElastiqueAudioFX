
uint sym.sfzplane_x64.dll_SfKernel_GetAppKernelPathName(int lpFilename,DWORD nSize)

{
    int iVar1;
    uint32_t uVar2;
    uint in_register_0000000c;
    int *piVar3;
    
    iVar1 = (*_sym.imp.KERNEL32.dll_GetModuleFileNameW)
                      (global.hModule.0x18032f460,CONCAT44(in_register_0000000c,lpFilename),nSize);
    if (iVar1 != 0) {
        return 0;
    }
    iVar1 = (*_sym.imp.KERNEL32.dll_GetLastError)();
    uVar2 = 0;
    piVar3 = 0x1802d02a0;
    do {
        if (*piVar3 == iVar1) {
            return *(uVar2 * 8 + 0x1802d02a4);
        }
        uVar2 = uVar2 + 1;
        piVar3 = piVar3 + 2;
    } while (uVar2 < 0xc2);
    return 0x80004005;
}

