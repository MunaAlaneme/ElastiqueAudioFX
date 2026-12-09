
void method.CSfGroupControl.virtual_160(uint64_t arg1,ulong noname_1,int64_t arg2,int64_t arg3)

{
    if ((arg2 != *(arg1 + 0x28)) || (arg3 != *(arg1 + 0x2c))) {
        *(arg1 + 0x28) = arg2;
        *(arg1 + 0x2c) = arg3;
        fcn.180210da0(arg1 + 0x58);
        if (*(arg1 + 0x20) != 0) {
    //WARNING: Could not recover jumptable at 0x00018021c729. Too many branches
    //WARNING: Treating indirect jump as call
            (*_sym.imp.USER32.dll_InvalidateRect)(*(arg1 + 0x20),0,0);
            return;
        }
    }
    return;
}

