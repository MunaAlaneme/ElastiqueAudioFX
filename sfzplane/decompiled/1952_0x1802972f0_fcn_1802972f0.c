
ulong fcn.1802972f0(uint64_t arg1,int64_t arg2,int64_t arg3)

{
    int64_t iVar1;
    int iVar2;
    
    if (arg2 == 0) {
        return 0;
    }
    fcn.1802970e0(arg1);
    iVar2 = 0;
    if (0 < *(arg1 + 8)) {
        iVar1 = 0;
        do {
            iVar2 = iVar2 + 1;
            *(iVar1 + *(arg1 + 0x18)) = *(iVar1 + arg2);
            iVar1 = iVar1 + 8;
        } while (iVar2 < *(arg1 + 8));
    }
    *(arg1 + 0x14) = arg3;
    return 1;
}

