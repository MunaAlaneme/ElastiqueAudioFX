
void method.CSfSliderControl.virtual_176(int64_t arg1,int64_t arg2)

{
    int64_t iVar1;
    
    iVar1 = (*_sym.imp.USER32.dll_SetTimer)(*(arg1 + 0x20),0x3e9,500,0);
    if (iVar1 != 0) {
        *(arg1 + 0x194) = 1;
    }
    *(arg1 + 0x34) = 1;
    //WARNING: Could not recover jumptable at 0x000180212190. Too many branches
    //WARNING: Treating indirect jump as call
    (*_sym.imp.USER32.dll_InvalidateRect)(*(arg1 + 0x20),0,0);
    return;
}

