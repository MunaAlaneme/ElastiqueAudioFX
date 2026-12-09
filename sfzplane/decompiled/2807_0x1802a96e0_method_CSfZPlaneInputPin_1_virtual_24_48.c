
ulong method.CSfZPlaneInputPin.1.virtual_24_48(int64_t arg1,int64_t arg2)

{
    int64_t *piVar1;
    
    if (arg2 == 0) {
        return 0x80004003;
    }
    piVar1 = *(arg1 + 0x18);
    *arg2 = piVar1;
    if (piVar1 == NULL) {
        return 0x80040209;
    }
    (**(*piVar1 + 8))();
    return 0;
}

