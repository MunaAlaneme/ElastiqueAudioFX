
void method.CResampleFloat.virtual_16(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    uint uVar1;
    uint32_t uVar2;
    uint64_t uVar3;
    int iVar4;
    int iVar5;
    uint32_t uVar6;
    
    iVar5 = arg4;
    *(arg1 + 0x38) = arg3;
    uVar6 = 0;
    uVar3 = arg3 & 0xffffffff;
    if (arg3 * iVar5 == 0) {
        *(arg1 + 0x14) = iVar5;
        return;
    }
    do {
        iVar4 = 0;
        uVar2 = uVar3;
        if (0 < uVar2) {
            do {
                uVar1 = *arg2;
                uVar2 = iVar4 + uVar6;
                arg2 = arg2 + 4;
                iVar4 = iVar4 + 1;
                *(*(arg1 + 0x80) + uVar2 * 4) = uVar1;
                uVar2 = *(arg1 + 0x38);
            } while (iVar4 < uVar2);
        }
        uVar6 = uVar6 + uVar2;
        uVar3 = uVar2;
    } while (uVar6 < uVar2 * iVar5);
    *(arg1 + 0x14) = iVar5;
    return;
}

