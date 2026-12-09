
int64_t fcn.1802a9b60(int64_t arg1,int64_t arg2,int64_t arg3)

{
    uint uVar1;
    
    *(arg1 + 0x10) = arg2;
    *arg1 = vtable.CEnumPins.0;
    *(arg1 + 0x1c) = 1;
    *(arg1 + 8) = 0;
    fcn.1802b1710(arg1 + 0x20);
    (**(*(*(arg1 + 0x10) + 0x18) + 8))();
    if (arg3 == 0) {
        uVar1 = (**(**(arg1 + 0x10) + 0x28))();
        *(arg1 + 0x18) = uVar1;
        uVar1 = (**(**(arg1 + 0x10) + 0x30))();
        *(arg1 + 0xc) = uVar1;
        return arg1;
    }
    *(arg1 + 8) = *(arg3 + 8);
    *(arg1 + 0xc) = *(arg3 + 0xc);
    *(arg1 + 0x18) = *(arg3 + 0x18);
    fcn.1802b1a80(arg1 + 0x20,arg3 + 0x20);
    return arg1;
}

