
void sym.sfzplane_x64.dll_Spinner_GetInstance(void)

{
    ulong uVar1;
    
    uVar1 = (*_sym.imp.KERNEL32.dll_GlobalAlloc)(0x40,0x100);
    //WARNING: Could not recover jumptable at 0x00018022449b. Too many branches
    //WARNING: Treating indirect jump as call
    (*_sym.imp.KERNEL32.dll_GlobalLock)(uVar1);
    return;
}

