
void sym.sfzplane_x64.dll_SfReadFile(void)

{
    //WARNING: Could not recover jumptable at 0x00018023aa10. Too many branches
    //WARNING: Treating indirect jump as call
    (*_sym.imp.KERNEL32.dll_ReadFile)();
    return;
}

