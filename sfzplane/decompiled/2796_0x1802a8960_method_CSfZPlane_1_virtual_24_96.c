
ulong method.CSfZPlane.1.virtual_24_96(int64_t arg1,int64_t arg2)

{
    if (arg2 == 0) {
        return 0x80004003;
    }
    if (*(arg1 + 0x40) == 0) {
        *arg2 = 0;
    }
    else {
        (*_sym.imp.KERNEL32.dll_lstrcpynW)(arg2,*(arg1 + 0x40),0x80);
    }
    *(arg2 + 0x100) = *(arg1 + 0x48);
    if (*(arg1 + 0x48) != NULL) {
        (**(**(arg1 + 0x48) + 8))();
    }
    return 0;
}

