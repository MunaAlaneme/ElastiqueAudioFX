
ulong method.CResampleInt.virtual_32(int64_t arg1)

{
    void *pvVar1;
    int64_t iVar2;
    
    pvVar1 = fcn.1802961a0((*(arg1 + 0x34) + *(arg1 + 0x3c)) * 2);
    *(arg1 + 0x80) = pvVar1;
    if (pvVar1 != NULL) {
        sub.VCRUNTIME140.dll_memset(pvVar1,0,(*(arg1 + 0x34) + *(arg1 + 0x3c)) * 2);
        *(arg1 + 0x88) = *(arg1 + 0x80);
        *(arg1 + 0x80) = *(arg1 + 0x80) + *(arg1 + 0x34) * 2;
        iVar2 = fcn.1802961a0(*(arg1 + 8) * 2);
        *(arg1 + 0x70) = iVar2;
        if (iVar2 != 0) {
            iVar2 = fcn.1802961a0(*(arg1 + 8) * 2);
            *(arg1 + 0x78) = iVar2;
            if (iVar2 != 0) {
                (**(*arg1 + 0x38))(arg1,*(arg1 + 8));
                *(arg1 + 0x5c) = 0;
                *(arg1 + 0x60) = 0x200;
                pvVar1 = fcn.1802961a0(0x400);
                *(arg1 + 0x68) = pvVar1;
                if (pvVar1 != NULL) {
                    sub.VCRUNTIME140.dll_memset(pvVar1,0,*(arg1 + 0x60) * 2);
                    return 0;
                }
            }
        }
    }
    return 0xf4241;
}

