
void fcn.180212fc0(int64_t arg1)

{
    ulong uVar1;
    
    uVar1 = (*_sym.imp.KERNEL32.dll_GlobalHandle)(*arg1);
    (*_sym.imp.KERNEL32.dll_GlobalUnlock)(uVar1);
    uVar1 = (*_sym.imp.KERNEL32.dll_GlobalHandle)(*arg1);
    (*_sym.imp.KERNEL32.dll_GlobalFree)(uVar1);
    *arg1 = 0;
    return;
}

