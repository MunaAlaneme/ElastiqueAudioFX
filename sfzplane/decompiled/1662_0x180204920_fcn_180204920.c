
uint32_t fcn.180204920(int64_t arg1,uint64_t arg2,int64_t arg3,uint64_t arg4)

{
    uint16_t uVar1;
    uint16_t uVar2;
    uint64_t uVar3;
    uint32_t uVar4;
    bool bVar5;
    bool bVar6;
    
    uVar3 = arg2;
    if (arg4 < arg2) {
        uVar3 = arg4;
    }
    uVar4 = 0;
    if (uVar3 != 0) {
        uVar1 = *arg1;
        uVar2 = *arg3;
        if (uVar2 <= uVar1) {
            arg1 = arg1 - arg3;
            bVar5 = uVar1 < uVar2;
            bVar6 = uVar1 == uVar2;
            do {
                if (!bVar5 && !bVar6) {
                    uVar4 = 1;
                    goto code_r0x00018020497a;
                }
                if (uVar3 == 1) goto code_r0x00018020497a;
                uVar1 = *(arg1 + 2 + arg3);
                arg3 = arg3 + 2;
                uVar3 = uVar3 - 1;
                bVar5 = uVar1 < *arg3;
                bVar6 = uVar1 == *arg3;
            } while (!bVar5);
        }
        uVar4 = 0xffffffff;
    }
code_r0x00018020497a:
    if (uVar4 != 0) {
        return uVar4;
    }
    if (arg2 < arg4) {
        return 0xffffffff;
    }
    return arg4 < arg2;
}

