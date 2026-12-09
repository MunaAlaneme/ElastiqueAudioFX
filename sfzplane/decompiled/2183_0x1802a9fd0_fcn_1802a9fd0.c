
int64_t fcn.1802a9fd0(int64_t arg1,int64_t arg2,int64_t arg3)

{
    uint uVar1;
    
    *(arg1 + 8) = 0;
    *arg1 = vtable.CEnumMediaTypes.0;
    *(arg1 + 0x10) = arg2;
    *(arg1 + 0x1c) = 1;
    (**(*(arg2 + 0x18) + 8))();
    if (arg3 == 0) {
        uVar1 = (**(**(arg1 + 0x10) + 0x20))();
        *(arg1 + 0x18) = uVar1;
        return arg1;
    }
    *(arg1 + 8) = *(arg3 + 8);
    *(arg1 + 0x18) = *(arg3 + 0x18);
    return arg1;
}

