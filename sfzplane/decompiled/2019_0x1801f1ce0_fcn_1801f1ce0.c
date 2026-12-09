
void fcn.1801f1ce0(SIZE_T dwBytes)

{
    ulong uVar1;
    
    uVar1 = (*_sym.imp.KERNEL32.dll_GlobalAlloc)(0x40,dwBytes);
    //WARNING: Could not recover jumptable at 0x0001801f1cf9. Too many branches
    //WARNING: Treating indirect jump as call
    (*_sym.imp.KERNEL32.dll_GlobalLock)(uVar1);
    return;
}

