
ulong method.CResampleFloat.virtual_32(int64_t arg1)

{
    int64_t iVar1;
    
    iVar1 = (*global.0x18033d3a8)(*(arg1 + 0x34) + *(arg1 + 0x3c));
    *(arg1 + 0x80) = iVar1;
    if (iVar1 != 0) {
        (*global.0x18033d3b8)(iVar1,*(arg1 + 0x34) + *(arg1 + 0x3c));
        *(arg1 + 0x88) = *(arg1 + 0x80);
        *(arg1 + 0x80) = *(arg1 + 0x80) + *(arg1 + 0x34) * 4;
        iVar1 = fcn.1802961a0(*(arg1 + 8) << 3);
        *(arg1 + 0x70) = iVar1;
        if (iVar1 != 0) {
            iVar1 = fcn.1802961a0(*(arg1 + 8) << 3);
            *(arg1 + 0x78) = iVar1;
            if (iVar1 != 0) {
                iVar1 = (*global.0x18033d3a8)(*(arg1 + 0x60));
                *(arg1 + 0x68) = iVar1;
                if (iVar1 != 0) {
                    (*global.0x18033d3b8)(iVar1,*(arg1 + 0x60));
                    (**(*arg1 + 0x38))(arg1,*(arg1 + 8));
                    return 0;
                }
            }
        }
    }
    return 0xf4241;
}

