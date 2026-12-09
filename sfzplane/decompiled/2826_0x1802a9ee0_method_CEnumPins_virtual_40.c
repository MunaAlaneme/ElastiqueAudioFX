
ulong method.CEnumPins.virtual_40(int64_t arg1)

{
    uint uVar1;
    
    uVar1 = (**(**(arg1 + 0x10) + 0x28))();
    *(arg1 + 0x18) = uVar1;
    uVar1 = (**(**(arg1 + 0x10) + 0x30))();
    *(arg1 + 8) = 0;
    *(arg1 + 0xc) = uVar1;
    fcn.1802b1820(arg1 + 0x20);
    return 0;
}

