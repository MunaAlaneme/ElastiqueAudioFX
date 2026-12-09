
ulong method.CSfZPlanePropPage.virtual_88(uint64_t arg1)

{
    ulong uVar1;
    
    if ((*(arg1 + 0x44) == 0) || (*(arg1 + 0x20) == 0)) {
        uVar1 = 0x8000ffff;
    }
    else {
        if (*(arg1 + 0x38) == 0) {
            return 0;
        }
        uVar1 = (**(*arg1 + 0x90))();
        if (-1 < uVar1) {
            *(arg1 + 0x38) = 0;
            return uVar1;
        }
    }
    return uVar1;
}

