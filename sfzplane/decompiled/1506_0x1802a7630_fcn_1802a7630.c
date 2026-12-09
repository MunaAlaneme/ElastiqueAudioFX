
ulong fcn.1802a7630(uint64_t arg1,int64_t arg2)

{
    int iVar1;
    
    if (arg2 != arg1) {
        if (*(arg1 + 0x48) != 0) {
            (*_sym.imp.ole32.dll_CoTaskMemFree)(*(arg1 + 0x50));
            *(arg1 + 0x48) = 0;
            *(arg1 + 0x50) = 0;
        }
        if (*(arg1 + 0x40) != NULL) {
            (**(**(arg1 + 0x40) + 0x10))();
            *(arg1 + 0x40) = 0;
        }
        iVar1 = fcn.1802a7b90(arg1,arg2);
        if (iVar1 < 0) {
            return 0x8007000e;
        }
    }
    return 0;
}

