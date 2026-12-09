
uint sym.sfzplane_x64.dll_riff64_WriteToFile(HANDLE hFile,int lpBuffer,DWORD nNumberOfBytesToWrite)

{
    int iVar1;
    uint uVar2;
    
    iVar1 = (*_sym.imp.KERNEL32.dll_WriteFile)();
    uVar2 = 0;
    if (iVar1 == 0) {
        uVar2 = 0x8004e009;
    }
    return uVar2;
}

