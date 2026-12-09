
void fcn.1801daa30(ulong noname_0,int64_t arg1,uint64_t arg2)

{
    uint32_t uVar1;
    uint64_t uVar2;
    float8 *pfVar3;
    uint32_t uVar4;
    float8 in_XMM0_Qa;
    
    uVar4 = arg2;
    if (4 < uVar4) {
        if ((arg1 & 7U) == 0) {
            if ((arg1 & 0xfU) != 0) {
                *arg1 = *arg1 * in_XMM0_Qa;
                arg1 = arg1 + 8;
                uVar4 = uVar4 - 1;
            }
            uVar1 = uVar4 & 0xfffffffc;
            uVar4 = uVar4 & 3;
            uVar2 = uVar1;
            pfVar3 = arg1;
            if (uVar2 < 0x20001) {
                do {
                    *arg1 = in_XMM0_Qa * *arg1;
                    *(arg1 + 8) = in_XMM0_Qa * *(arg1 + 8);
                    *(arg1 + 0x10) = in_XMM0_Qa * *(arg1 + 0x10);
                    *(arg1 + 0x18) = in_XMM0_Qa * *(arg1 + 0x18);
                    arg1 = arg1 + 0x20;
                    uVar1 = uVar2 - 4;
                    uVar2 = uVar1;
                } while (uVar1 != 0);
            }
            else {
                do {
                    arg1 = pfVar3 + 4;
                    *pfVar3 = in_XMM0_Qa * *pfVar3;
                    pfVar3[1] = in_XMM0_Qa * pfVar3[1];
                    uVar1 = uVar2 - 4;
                    uVar2 = uVar1;
                    pfVar3[2] = in_XMM0_Qa * pfVar3[2];
                    pfVar3[3] = in_XMM0_Qa * pfVar3[3];
                    pfVar3 = arg1;
                } while (uVar1 != 0);
            }
        }
        else {
            uVar1 = uVar4 & 0xfffffffc;
            uVar4 = uVar4 & 3;
            uVar2 = uVar1;
            if (uVar2 < 0x20001) {
                do {
                    *arg1 = in_XMM0_Qa * *arg1;
                    *(arg1 + 8) = in_XMM0_Qa * *(arg1 + 8);
                    *(arg1 + 0x10) = in_XMM0_Qa * *(arg1 + 0x10);
                    *(arg1 + 0x18) = in_XMM0_Qa * *(arg1 + 0x18);
                    arg1 = arg1 + 0x20;
                    uVar1 = uVar2 - 4;
                    uVar2 = uVar1;
                } while (uVar1 != 0);
            }
            else {
                do {
                    *arg1 = in_XMM0_Qa * *arg1;
                    *(arg1 + 8) = in_XMM0_Qa * *(arg1 + 8);
                    *(arg1 + 0x10) = in_XMM0_Qa * *(arg1 + 0x10);
                    *(arg1 + 0x18) = in_XMM0_Qa * *(arg1 + 0x18);
                    arg1 = arg1 + 0x20;
                    uVar1 = uVar2 - 4;
                    uVar2 = uVar1;
                } while (uVar1 != 0);
            }
        }
    }
    while (uVar4 = uVar4 - 1, uVar4 != 0xffffffff) {
        *arg1 = *arg1 * in_XMM0_Qa;
        arg1 = arg1 + 8;
    }
    return;
}

