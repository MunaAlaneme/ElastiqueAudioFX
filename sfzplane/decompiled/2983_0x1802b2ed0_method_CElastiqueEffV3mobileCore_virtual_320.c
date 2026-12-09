
int method.CElastiqueEffV3mobileCore.virtual_320(uint64_t arg1)

{
    int iVar1;
    
    if (*(arg1 + 0x90) - *(arg1 + 0x88) == 0.0) {
        iVar1 = 0;
        if (*(arg1 + 0x7a) == '\0') {
            iVar1 = 2;
        }
        return (*(arg1 + 0x4c) >> 1) * *(arg1 + 0x14) + iVar1;
    }
    iVar1 = 0;
    if (*(arg1 + 0x7a) == '\0') {
        iVar1 = 2;
    }
    return (*(arg1 + 0x4c) >> 1) + iVar1;
}

