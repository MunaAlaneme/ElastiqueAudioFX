
void fcn.18000de30(int64_t arg1,int64_t arg2,uint64_t arg3)

{
    uchar auVar1 [16];
    uchar auVar2 [16];
    uint32_t uVar3;
    uint32_t uVar4;
    
    uVar4 = arg3;
    if (10 < uVar4) {
        if ((arg2 & 3U) == 0) {
            if ((arg2 & 0xfU) != 0) {
                uVar3 = -((arg2 & 0xf) >> 2) & 3;
                uVar4 = uVar4 - uVar3;
                do {
                    **arg2 = **arg2 - **arg1;
                    arg1 = *arg1 + 4;
                    arg2 = *arg2 + 4;
                    uVar3 = uVar3 - 1;
                } while (uVar3 != 0);
            }
            uVar3 = uVar4 & 0xfffffff8;
            uVar4 = uVar4 & 7;
            if ((arg1 & 0xfU) == 0) {
                do {
                    auVar1 = vsubps_avx(*arg2,*arg1);
                    auVar2 = vsubps_avx(*(arg2 + 0x10),*(arg1 + 0x10));
                    *arg2 = auVar1;
                    arg1 = arg1 + 0x20;
                    *(arg2 + 0x10) = auVar2;
                    arg2 = arg2 + 0x20;
                    uVar3 = uVar3 - 8;
                } while (uVar3 != 0);
            }
            else {
                do {
                    auVar1 = vsubps_avx(*arg2,*arg1);
                    auVar2 = vsubps_avx(*(arg2 + 0x10),*(arg1 + 0x10));
                    *arg2 = auVar1;
                    arg1 = arg1 + 0x20;
                    *(arg2 + 0x10) = auVar2;
                    arg2 = arg2 + 0x20;
                    uVar3 = uVar3 - 8;
                } while (uVar3 != 0);
            }
        }
        else {
            uVar3 = uVar4 & 0xfffffff8;
            uVar4 = uVar4 & 7;
            do {
                auVar1 = vsubps_avx(*arg2,*arg1);
                auVar2 = vsubps_avx(*(arg2 + 0x10),*(arg1 + 0x10));
                *arg2 = auVar1;
                *(arg2 + 0x10) = auVar2;
                arg1 = arg1 + 0x20;
                arg2 = arg2 + 0x20;
                uVar3 = uVar3 - 8;
            } while (uVar3 != 0);
        }
    }
    while (uVar4 = uVar4 - 1, uVar4 != 0xffffffff) {
        **arg2 = **arg2 - **arg1;
        arg1 = *arg1 + 4;
        arg2 = *arg2 + 4;
    }
    return;
}

