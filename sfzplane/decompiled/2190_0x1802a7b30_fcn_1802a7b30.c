
int64_t fcn.1802a7b30(int64_t arg1)

{
    int iVar1;
    int64_t arg1_00;
    
    arg1_00 = (*_sym.imp.ole32.dll_CoTaskMemAlloc)(0x58);
    if (arg1_00 != 0) {
        iVar1 = fcn.1802a7b90(arg1_00,arg1);
        if (-1 < iVar1) {
            return arg1_00;
        }
        (*_sym.imp.ole32.dll_CoTaskMemFree)(arg1_00);
    }
    return 0;
}

