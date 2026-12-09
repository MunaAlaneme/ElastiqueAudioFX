
void method.CSfSliderControl.virtual_168(int64_t arg1)

{
    fcn.180210da0(arg1 + 0x58);
    //WARNING: Could not recover jumptable at 0x00018021f3d0. Too many branches
    //WARNING: Treating indirect jump as call
    (*_sym.imp.USER32.dll_InvalidateRect)(*(arg1 + 0x20),0,0);
    return;
}

