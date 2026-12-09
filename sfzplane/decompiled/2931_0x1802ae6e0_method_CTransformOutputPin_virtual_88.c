
ulong method.CTransformOutputPin.virtual_88(int64_t arg1)

{
    ulong uVar1;
    
    (**(**(arg1 + 0xe8) + 0x98))(*(arg1 + 0xe8),1);
    if (*(arg1 + 0xd8) != NULL) {
        uVar1 = (**(**(arg1 + 0xd8) + 0x30))();
        if (uVar1 < 0) {
            return uVar1;
        }
        (**(**(arg1 + 0xd8) + 0x10))();
        *(arg1 + 0xd8) = 0;
    }
    if (*(arg1 + 0xe0) != NULL) {
        (**(**(arg1 + 0xe0) + 0x10))();
        *(arg1 + 0xe0) = 0;
    }
    return 0;
}

