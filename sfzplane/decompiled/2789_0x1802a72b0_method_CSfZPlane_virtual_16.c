
uint32_t method.CSfZPlane.virtual_16(uint64_t arg1)

{
    int *piVar1;
    int iVar2;
    uint32_t uVar3;
    
    LOCK();
    piVar1 = arg1 + 0x10;
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 1) {
        *(arg1 + 0x10) = *(arg1 + 0x10) + 1;
        (**(*arg1 + 0x18))(arg1,1);
        return 0;
    }
    uVar3 = 1;
    if (1 < *(arg1 + 0x10)) {
        uVar3 = *(arg1 + 0x10);
    }
    return uVar3;
}

