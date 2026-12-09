
uint method.CSfZPlanePropPage.1.virtual_8_8(int64_t arg1)

{
    LOCK();
    *(arg1 + 0x10) = *(arg1 + 0x10) + 1;
    UNLOCK();
    if (*(arg1 + 0x10) < 2) {
        return 1;
    }
    return *(arg1 + 0x10);
}

