
int sym.sfzplane_x64.dll_riff64_ReadDataAlloc(int64_t arg1,int64_t arg2)

{
    int iVar1;
    ulong uVar2;
    int64_t noname_1;
    
    *(arg2 + 8) = 0;
    if (*arg2 != 0) {
        uVar2 = (*_sym.imp.KERNEL32.dll_GlobalAlloc)(0x42,*arg2);
        noname_1 = (*_sym.imp.KERNEL32.dll_GlobalLock)(uVar2);
        *(arg2 + 8) = noname_1;
        if (noname_1 == 0) {
            return -0x7ff8fff2;
        }
        iVar1 = sym.sfzplane_x64.dll_riff64_ReadData(arg1,noname_1,*arg2);
        if (iVar1 != 0) {
            uVar2 = (*_sym.imp.KERNEL32.dll_GlobalHandle)(*(arg2 + 8));
            (*_sym.imp.KERNEL32.dll_GlobalUnlock)(uVar2);
            uVar2 = (*_sym.imp.KERNEL32.dll_GlobalHandle)(*(arg2 + 8));
            (*_sym.imp.KERNEL32.dll_GlobalFree)(uVar2);
            *(arg2 + 8) = 0;
            return iVar1;
        }
    }
    return 0;
}

