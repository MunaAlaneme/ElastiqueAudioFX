
uint method.CSfZPlanePropPage.1.virtual_8_16(int64_t arg1)

{
    int *piVar1;
    int64_t *piVar2;
    int iVar3;
    
    LOCK();
    piVar1 = arg1 + 0x10;
    iVar3 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar3 == 1) {
        piVar2 = arg1 + -8;
        *(arg1 + 0x10) = *(arg1 + 0x10) + 1;
        (**(*piVar2 + 0x18))(piVar2,0);
        (**(*piVar2 + 0x38))(piVar2,0,0);
        if (piVar2 != NULL) {
            (**(*arg1 + 0x18))(arg1,1);
        }
        return 0;
    }
    if (*(arg1 + 0x10) < 2) {
        return 1;
    }
    return *(arg1 + 0x10);
}

