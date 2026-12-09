
ulong method.CSfZPlanePropPage.virtual_24(int64_t arg1,int64_t arg2)

{
    int64_t *piVar1;
    
    piVar1 = *(arg1 + 0x20);
    if (arg2 == 0) {
        if (piVar1 != NULL) {
            (**(*piVar1 + 0x10))();
            *(arg1 + 0x20) = 0;
            return 0;
        }
    }
    else if (piVar1 == NULL) {
        *(arg1 + 0x20) = arg2;
        (**(*arg2 + 8))(arg2);
        return 0;
    }
    return 0x8000ffff;
}

