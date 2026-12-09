
uint method.CSfZPlaneInputPin.1.virtual_24_96(int64_t arg1,int64_t arg2)

{
    uint uVar1;
    ulong *puVar2;
    
    if (arg2 == 0) {
        return 0x80004003;
    }
    puVar2 = fcn.1801f1ce0(0x20);
    if (puVar2 == NULL) {
        puVar2 = NULL;
    }
    else {
        *(puVar2 + 1) = 0;
        *puVar2 = vtable.CEnumMediaTypes.0;
        puVar2[2] = arg1 + -0x18;
        *(puVar2 + 0x1c) = 1;
        (**(*arg1 + 8))(arg1);
        uVar1 = (**(*puVar2[2] + 0x20))();
        *(puVar2 + 3) = uVar1;
    }
    *arg2 = puVar2;
    uVar1 = 0;
    if (puVar2 == NULL) {
        uVar1 = 0x8007000e;
    }
    return uVar1;
}

