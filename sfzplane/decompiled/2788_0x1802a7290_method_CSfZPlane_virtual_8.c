
uint32_t method.CSfZPlane.virtual_8(uint64_t arg1)

{
    uint32_t uVar1;
    
    LOCK();
    *(arg1 + 0x10) = *(arg1 + 0x10) + 1;
    UNLOCK();
    uVar1 = 1;
    if (1 < *(arg1 + 0x10)) {
        uVar1 = *(arg1 + 0x10);
    }
    return uVar1;
}

