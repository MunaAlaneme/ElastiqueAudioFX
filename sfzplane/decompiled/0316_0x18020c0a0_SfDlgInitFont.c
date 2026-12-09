
ulong sym.sfzplane_x64.dll_SfDlgInitFont(int64_t arg1,int64_t arg2)

{
    int iVar1;
    int64_t iVar2;
    
    iVar1 = (*_sym.imp.KERNEL32.dll_GetACP)();
    if (iVar1 == 0x4e4) {
        return 0;
    }
    if (arg2 == 0) {
        arg2 = sym.sfzplane_x64.dll_SfGetUIFont(0x11);
    }
    for (iVar2 = (*_sym.imp.USER32.dll_GetWindow)(arg1,5); iVar2 != 0;
        iVar2 = (*_sym.imp.USER32.dll_GetWindow)(iVar2,2)) {
        (*_sym.imp.USER32.dll_SendMessageW)(iVar2,0x30,arg2);
    }
    return 1;
}

