
int64_t fcn.18020e8d0(int64_t arg1,int64_t arg2,uint64_t arg3)

{
    uint64_t arg2_00;
    uint64_t arg3_00;
    ulong uVar1;
    uint64_t uVar2;
    ulong *puVar3;
    void *s2;
    
    arg2_00 = *(arg2 + 0x10);
    arg3_00 = *(arg3 + 0x10);
    if (*(arg2 + 0x18) - arg2_00 < arg3_00) {
        uVar2 = *(arg3 + 0x18) - arg3_00;
        if (arg2_00 <= uVar2) {
            if (7 < *(arg2 + 0x18)) {
                arg2 = *arg2;
            }
            if (uVar2 < arg2_00) {
                arg3 = fcn.18020eec0(arg3,arg2_00,0,0);
            }
            else {
                *(arg3 + 0x10) = arg3_00 + arg2_00;
                s2 = arg3;
                if (7 < *(arg3 + 0x18)) {
                    s2 = *arg3;
                }
                if ((s2 < arg2 + arg2_00 * 2) && (arg2 <= arg3_00 * 2 + s2)) {
                    if (arg2 < s2) {
                        uVar2 = s2 - arg2 >> 1;
                    }
                    else {
                        uVar2 = 0;
                    }
                }
                else {
                    uVar2 = arg2_00;
                }
                sub.VCRUNTIME140.dll_memmove(arg2_00 * 2 + s2,s2,arg3_00 * 2 + 2);
                sub.VCRUNTIME140.dll_memcpy(s2,arg2,uVar2 * 2);
                sub.VCRUNTIME140.dll_memcpy(uVar2 * 2 + s2,arg2 + (uVar2 + arg2_00) * 2,(arg2_00 - uVar2) * 2);
            }
            *(arg1 + 0x10) = 0;
            *(arg1 + 0x18) = 0;
            uVar1 = *(arg3 + 8);
            *arg1 = *arg3;
            *(arg1 + 8) = uVar1;
            uVar1 = *(arg3 + 0x18);
            *(arg1 + 0x10) = *(arg3 + 0x10);
            *(arg1 + 0x18) = uVar1;
            *(arg3 + 0x10) = 0;
            *(arg3 + 0x18) = 7;
            *arg3 = 0;
            return arg1;
        }
    }
    if (7 < *(arg3 + 0x18)) {
        arg3 = *arg3;
    }
    puVar3 = fcn.180206430(arg2,arg3,arg3_00);
    *(arg1 + 0x10) = 0;
    *(arg1 + 0x18) = 0;
    uVar1 = puVar3[1];
    *arg1 = *puVar3;
    *(arg1 + 8) = uVar1;
    uVar1 = puVar3[3];
    *(arg1 + 0x10) = puVar3[2];
    *(arg1 + 0x18) = uVar1;
    puVar3[2] = 0;
    puVar3[3] = 7;
    *puVar3 = 0;
    return arg1;
}

