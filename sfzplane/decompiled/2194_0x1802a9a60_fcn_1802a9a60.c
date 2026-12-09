
ulong fcn.1802a9a60(int64_t arg1,int64_t arg2)

{
    ulong uVar1;
    int aiStackX_8 [8];
    
    (**(*arg2 + 0x48))(arg2,aiStackX_8);
    uVar1 = 0;
    if (aiStackX_8[0] == *(arg1 + 0x38)) {
        uVar1 = 0x80040208;
    }
    return uVar1;
}

