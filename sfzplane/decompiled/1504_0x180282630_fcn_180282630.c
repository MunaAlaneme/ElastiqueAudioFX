
void fcn.180282630(uint64_t arg1,ulong noname_1,int64_t arg2)

{
    uint32_t uVar1;
    uint64_t uVar2;
    
    uVar1 = 0;
    *(arg1 + 100) = 0;
    if (*(arg1 + 0xa0) != 0) {
        do {
            uVar2 = uVar1;
            uVar1 = uVar1 + 1;
            *(uVar2 * 0xb8 + 0xa8 + *(arg1 + 0x20)) = 0;
        } while (uVar1 < *(arg1 + 0xa0));
    }
    return;
}

