
void method.CSfBaseControl.virtual_176(int64_t arg1)

{
    *(arg1 + 0x34) = 1;
    //WARNING: Could not recover jumptable at 0x000180212190. Too many branches
    //WARNING: Treating indirect jump as call
    (*_sym.imp.USER32.dll_InvalidateRect)(*(arg1 + 0x20),0,0);
    return;
}

