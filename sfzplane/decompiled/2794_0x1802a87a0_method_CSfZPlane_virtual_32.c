
ulong method.CSfZPlane.virtual_32(int64_t arg1,int64_t arg2)

{
    ulong uVar1;
    
    if (*(arg1 + 0x30) == NULL) {
        return 0x80040213;
    }
    uVar1 = (**(**(arg1 + 0x30) + 0x18))();
    if (-1 < uVar1) {
        *arg2 = *arg2 - *(arg1 + 0x38);
        uVar1 = 0;
    }
    return uVar1;
}

