
void sym.sfzplane_x64.dll_SpinnerInst_Deinit(int64_t arg1)

{
    ulong uVar1;
    
    if (arg1 == 0) {
        return;
    }
    if (arg1 != 0) {
        uVar1 = (*_sym.imp.KERNEL32.dll_GlobalHandle)(arg1,0x100);
        (*_sym.imp.KERNEL32.dll_GlobalUnlock)(uVar1);
        uVar1 = (*_sym.imp.KERNEL32.dll_GlobalHandle)(arg1);
        (*_sym.imp.KERNEL32.dll_GlobalFree)(uVar1);
    }
    return;
}

