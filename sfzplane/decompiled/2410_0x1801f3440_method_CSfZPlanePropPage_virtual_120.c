
ulong method.CSfZPlanePropPage.virtual_120(int64_t arg1)

{
    int64_t *piVar1;
    
    piVar1 = *(arg1 + 0x78);
    if (piVar1 == NULL) {
        return 0x8000ffff;
    }
    if (*(arg1 + 0x28) != 0) {
        (**(*piVar1 + 0x30))(piVar1,*(arg1 + 0x28),0);
        piVar1 = *(arg1 + 0x78);
    }
    (**(*piVar1 + 0x10))();
    *(arg1 + 0x78) = 0;
    return 0;
}

