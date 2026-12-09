
void fcn.18028ee80(int64_t arg1)

{
    ulong *puVar1;
    uint32_t *puVar2;
    
    puVar1 = *(arg1 + 0x18);
    if (puVar1 != NULL) {
        *puVar1 = 0;
        *(puVar1 + 1) = 0;
        if (puVar1[3] != NULL) {
            sub.VCRUNTIME140.dll_memset(puVar1[3],0,*(puVar1 + 0xc) << 2);
        }
        puVar2 = *(arg1 + 0x18);
        *puVar2 = (puVar2[3] - *(arg1 + 0x28)) + *(arg1 + 0x24) & puVar2[4];
    }
    *(arg1 + 0x38) = 0;
    *(arg1 + 0x3c) = 0;
    *(arg1 + 0x44) = 0;
    *(arg1 + 0x4c) = 0;
    if (*(arg1 + 0x30) != NULL) {
        sub.VCRUNTIME140.dll_memset(*(arg1 + 0x30),0,*(arg1 + 0x20) << 2);
    }
    if (*(arg1 + 8) != 0) {
        fcn.180291960(*(arg1 + 8));
    }
    if (*(arg1 + 0x10) != 0) {
        fcn.180290430(*(arg1 + 0x10));
    }
    return;
}

