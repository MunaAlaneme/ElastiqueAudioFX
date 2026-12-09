
int method.CMediaSample.virtual_16(uint64_t arg1)

{
    int *piVar1;
    int iVar2;
    int64_t *piVar3;
    
    if (*(arg1 + 0x5c) == 1) {
        *(arg1 + 0x5c) = 0;
    }
    else {
        LOCK();
        piVar1 = arg1 + 0x5c;
        iVar2 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar2 + -1 != 0) {
            return iVar2 + -1;
        }
    }
    if ((*(arg1 + 8) & 8) != 0) {
        (**(*arg1 + 0x70))(arg1,0);
    }
    piVar3 = *(arg1 + 0x20) + 0x18;
    *(arg1 + 8) = 0;
    *(arg1 + 0x58) = 0;
    (**(*piVar3 + 0x40))(piVar3,arg1);
    return 0;
}

