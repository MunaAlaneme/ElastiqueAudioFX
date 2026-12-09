
ulong method.CSfZPlaneInputPin.virtual_88(int64_t arg1)

{
    ulong uVar1;
    
    (**(**(arg1 + 0x130) + 0x98))(*(arg1 + 0x130),0);
    if (*(arg1 + 0xe0) != NULL) {
        uVar1 = (**(**(arg1 + 0xe0) + 0x30))();
        if (uVar1 < 0) {
            return uVar1;
        }
        (**(**(arg1 + 0xe0) + 0x10))();
        *(arg1 + 0xe0) = 0;
    }
    return 0;
}

