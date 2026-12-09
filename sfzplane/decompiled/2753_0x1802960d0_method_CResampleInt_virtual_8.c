
ulong method.CResampleInt.virtual_8(int64_t arg1)

{
    int iVar1;
    
    *(arg1 + 0x80) = *(arg1 + 0x88);
    sub.VCRUNTIME140.dll_memset(*(arg1 + 0x88),0,(*(arg1 + 0x3c) + *(arg1 + 0x34)) * 2);
    *(arg1 + 0x24) = 0x100;
    *(arg1 + 0x80) = *(arg1 + 0x80) + *(arg1 + 0x34) * 2;
    iVar1 = *(arg1 + 0x2c) * 2;
    *(arg1 + 0xc) = 0;
    *(arg1 + 0x10) = iVar1;
    *(arg1 + 0x18) = iVar1;
    *(arg1 + 0x14) = iVar1;
    *(arg1 + 0x30) = 0;
    *(arg1 + 0x5c) = 0;
    *(arg1 + 0x40) = 1;
    *(arg1 + 0x50) = iVar1;
    return 0;
}

