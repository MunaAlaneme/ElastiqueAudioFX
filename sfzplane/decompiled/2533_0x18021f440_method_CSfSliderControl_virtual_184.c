
void method.CSfSliderControl.virtual_184(uint64_t arg1,int64_t arg2)

{
    if (*(arg1 + 0x194) != 0) {
        (*_sym.imp.USER32.dll_KillTimer)(*(arg1 + 0x20),0x3e9);
    }
    *(arg1 + 0x198) = 0;
    *(arg1 + 0x34) = 0;
    //WARNING: Could not recover jumptable at 0x0001802121b0. Too many branches
    //WARNING: Treating indirect jump as call
    (*_sym.imp.USER32.dll_InvalidateRect)(*(arg1 + 0x20),0,0);
    return;
}

