
void sym.sfzplane_x64.dll_SfSizeofResource(int64_t arg1)

{
    if (*(arg1 + 0x260) == 0) {
    //WARNING: Could not recover jumptable at 0x0001802026d9. Too many branches
    //WARNING: Treating indirect jump as call
        (*_sym.imp.KERNEL32.dll_SizeofResource)(*arg1);
        return;
    }
    //WARNING: Could not recover jumptable at 0x0001802026cf. Too many branches
    //WARNING: Treating indirect jump as call
    (*_sym.imp.KERNEL32.dll_SizeofResource)(*(arg1 + 0x260));
    return;
}

