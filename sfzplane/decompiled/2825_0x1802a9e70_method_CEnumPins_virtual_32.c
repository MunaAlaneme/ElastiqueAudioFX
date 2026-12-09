
ulong method.CEnumPins.virtual_32(int64_t arg1,int64_t arg2)

{
    int iVar1;
    
    iVar1 = (**(**(arg1 + 0x10) + 0x28))();
    if (iVar1 != *(arg1 + 0x18)) {
        return 0x80040203;
    }
    if (*(arg1 + 0xc) - *(arg1 + 8) < arg2) {
        return 1;
    }
    *(arg1 + 8) = *(arg1 + 8) + arg2;
    return 0;
}

