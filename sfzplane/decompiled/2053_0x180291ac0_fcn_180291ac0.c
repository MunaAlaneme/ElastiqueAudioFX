
int64_t fcn.180291ac0(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int iVar1;
    float fVar2;
    
    iVar1 = arg4;
    fVar2 = arg2;
    *arg1 = vtable.zSOLOIST::CEQ.0;
    *(arg1 + 0xc) = iVar1;
    *(arg1 + 8) = arg3;
    *(arg1 + 0x50) = 0x3f000000;
    *(arg1 + 0x58) = 0x3f800000;
    *(arg1 + 0x10) = fVar2;
    *(arg1 + 0x5c) = 0x3f000000;
    *(arg1 + 100) = 0x3f800000;
    *(arg1 + 0x4c) = 0x100;
    *(arg1 + 0x18) = 0;
    *(arg1 + 0x20) = 0;
    *(arg1 + 0x28) = 0;
    *(arg1 + 0x30) = 0;
    if (-1 < iVar1) {
        if (3 < iVar1) {
            if (iVar1 == 4) {
                *(arg1 + 0x50) = 0;
                *(arg1 + 0x4c) = 1;
                *(arg1 + 0x5c) = 0.0 / fVar2;
                return arg1;
            }
            if (iVar1 != 6) {
                return arg1;
            }
        }
        *(arg1 + 0x4c) = 1;
        *(arg1 + 0x5c) = (fVar2 * global.0x1802cd978) / fVar2;
    }
    return arg1;
}

