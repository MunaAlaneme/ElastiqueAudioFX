
void method.CSfSliderControl.virtual_224(uint64_t arg1,uint64_t arg2)

{
    uint32_t uVar1;
    
    if (arg2 != 0x3e9) {
        return;
    }
    uVar1 = 0;
    if (*(arg1 + 0x180) == 0) {
        uVar1 = *(arg1 + 0x198) == 0;
    }
    *(arg1 + 0x198) = uVar1;
    //WARNING: Could not recover jumptable at 0x00018021f39b. Too many branches
    //WARNING: Treating indirect jump as call
    (*_sym.imp.USER32.dll_InvalidateRect)(*(arg1 + 0x20),0,0);
    return;
}

