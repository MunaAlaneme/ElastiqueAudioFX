
void fcn.1802a7ad0(uint64_t arg1)

{
    if (arg1 != 0) {
        if (*(arg1 + 0x48) != 0) {
            (*_sym.imp.ole32.dll_CoTaskMemFree)(*(arg1 + 0x50));
            *(arg1 + 0x48) = 0;
            *(arg1 + 0x50) = 0;
        }
        if (*(arg1 + 0x40) != NULL) {
            (**(**(arg1 + 0x40) + 0x10))();
            *(arg1 + 0x40) = 0;
        }
        (*_sym.imp.ole32.dll_CoTaskMemFree)(arg1);
    }
    return;
}

