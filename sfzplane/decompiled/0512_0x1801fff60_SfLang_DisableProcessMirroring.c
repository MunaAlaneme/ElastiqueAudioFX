
void sym.sfzplane_x64.dll_SfLang_DisableProcessMirroring(void)

{
    //WARNING: Could not recover jumptable at 0x0001801fff62. Too many branches
    //WARNING: Treating indirect jump as call
    (*_sym.imp.USER32.dll_SetProcessDefaultLayout)(0);
    return;
}

