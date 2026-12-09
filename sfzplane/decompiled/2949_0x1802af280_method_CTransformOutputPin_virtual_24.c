
int64_t method.CTransformOutputPin.virtual_24(int64_t arg1,int64_t arg2)

{
    *arg1 = vtable.CTransformOutputPin.0;
    *(arg1 + 0x18) = vtable.CTransformOutputPin.1.0;
    *(arg1 + 0x20) = vtable.CTransformOutputPin.2.0;
    if (*(arg1 + 0xf0) != NULL) {
        (**(**(arg1 + 0xf0) + 0x10))();
    }
    fcn.1802a92c0(arg1);
    if ((arg2 & 1U) != 0) {
        fcn.1802a29ec(arg1);
    }
    return arg1;
}

