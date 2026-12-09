
ulong method.CSfZPlaneInputPin.1.virtual_24_64(int64_t arg1,int64_t arg2)

{
    int64_t iVar1;
    
    if (arg2 == 0) {
        return 0x80004003;
    }
    iVar1 = *(arg1 + 0x38) + 0x18;
    if (*(arg1 + 0x38) == 0) {
        iVar1 = 0;
    }
    *arg2 = iVar1;
    iVar1 = *(arg1 + 0x38);
    if (iVar1 != 0) {
        (**(*(iVar1 + 0x18) + 8))(iVar1 + 0x18);
    }
    if (*(arg1 + 0x10) == 0) {
        *(arg2 + 0xc) = 0;
    }
    else {
        (*_sym.imp.KERNEL32.dll_lstrcpynW)(arg2 + 0xc,*(arg1 + 0x10),0x80);
    }
    *(arg2 + 8) = *(arg1 + 0x20);
    return 0;
}

