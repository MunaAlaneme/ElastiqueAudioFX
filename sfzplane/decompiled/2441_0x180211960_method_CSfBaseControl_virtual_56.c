
void method.CSfBaseControl.virtual_56(int64_t arg1,int64_t arg2)

{
    //WARNING: Could not recover jumptable at 0x00018021196d. Too many branches
    //WARNING: Treating indirect jump as call
    (*_sym.imp.USER32.dll_EnableWindow)(*(arg1 + 0x20),arg2 == 0);
    return;
}

