
ulong fcn.180291d80(int64_t arg1)

{
    int64_t iVar1;
    
    iVar1 = fcn.1802961a0(*(arg1 + 8) * 4);
    *(arg1 + 0x18) = iVar1;
    if (iVar1 != 0) {
        iVar1 = fcn.1802961a0(*(arg1 + 8) * 4);
        *(arg1 + 0x20) = iVar1;
        if (iVar1 != 0) {
            iVar1 = fcn.1802961a0(*(arg1 + 8) * 4);
            *(arg1 + 0x28) = iVar1;
            if (iVar1 != 0) {
                iVar1 = fcn.1802961a0(*(arg1 + 8) * 4);
                *(arg1 + 0x30) = iVar1;
                if (iVar1 != 0) {
                    sub.VCRUNTIME140.dll_memset(*(arg1 + 0x18),0,*(arg1 + 8) << 2);
                    sub.VCRUNTIME140.dll_memset(*(arg1 + 0x20),0,*(arg1 + 8) << 2);
                    sub.VCRUNTIME140.dll_memset(*(arg1 + 0x28),0,*(arg1 + 8) << 2);
                    sub.VCRUNTIME140.dll_memset(*(arg1 + 0x30),0,*(arg1 + 8) << 2);
                    *(arg1 + 0x38) = 0;
                    *(arg1 + 0x40) = 0;
                    *(arg1 + 0x48) = 0;
                    return 0;
                }
            }
        }
    }
    return 0;
}

