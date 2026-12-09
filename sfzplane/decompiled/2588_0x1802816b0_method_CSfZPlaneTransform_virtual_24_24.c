
ulong method.CSfZPlaneTransform.virtual_24_24(int64_t arg1,int64_t arg2)

{
    if (*(arg1 + 0x98) != NULL) {
        (**(**(arg1 + 0x98) + 0x10))();
    }
    if (arg2 != 0) {
        (**(*arg2 + 8))(arg2);
    }
    *(arg1 + 0x98) = arg2;
    return 0;
}

