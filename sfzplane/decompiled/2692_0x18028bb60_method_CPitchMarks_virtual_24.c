
ulong method.CPitchMarks.virtual_24(uint64_t arg1,int64_t arg2)

{
    int64_t iVar1;
    
    if (*(arg1 + 0x18) != '\0') {
        return 0x4c4b42;
    }
    if (*(arg1 + 0x10) != 0) {
        fcn.180296180();
    }
    iVar1 = fcn.1802961a0(arg2 * 0x18);
    *(arg1 + 0x10) = iVar1;
    if (iVar1 == 0) {
        return 0xf4241;
    }
    *(arg1 + 8) = arg2;
    *(arg1 + 0x18) = 1;
    return 0;
}

