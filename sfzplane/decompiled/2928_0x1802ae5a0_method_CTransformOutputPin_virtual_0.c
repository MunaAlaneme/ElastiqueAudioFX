
ulong method.CTransformOutputPin.virtual_0(int64_t arg1,int64_t arg2,int64_t arg3)

{
    int64_t iVar1;
    ulong uVar2;
    int64_t *piVar3;
    int64_t arg3_00;
    
    if (arg3 == 0) {
        return 0x80004003;
    }
    *arg3 = 0;
    if (((*arg2 == global.0x1802e0de8) && (*(arg2 + 8) == global.0x1802e0df0)) ||
       ((*arg2 == global.0x1802e1498 && (*(arg2 + 8) == global.0x1802e14a0)))) {
        piVar3 = arg1 + 0xf0;
        if (*piVar3 == 0) {
            iVar1 = *(*(arg1 + 0xe8) + 0xd8);
            arg3_00 = iVar1 + 0x18;
            if (iVar1 == 0) {
                arg3_00 = 0;
            }
            uVar2 = fcn.1802a7df0(*(arg1 + 8),0,arg3_00,piVar3);
            if (uVar2 < 0) {
                return uVar2;
            }
        }
        uVar2 = (****piVar3)(*piVar3,arg2,arg3);
        return uVar2;
    }
    if ((*arg2 == global.0x1802e1378) && (*(arg2 + 8) == global.0x1802e1380)) {
        piVar3 = arg1 + 0x18;
    }
    else {
        if ((*arg2 != global.0x1802e14f8) || (*(arg2 + 8) != global.0x1802e1500)) {
            if (arg3 == 0) {
                return 0x80004003;
            }
            if ((*arg2 == global.0x1802ddca8) && (*(arg2 + 8) == global.0x1802ddcb0)) {
                *arg3 = arg1;
                (**(*arg1 + 8))();
                return 0;
            }
            *arg3 = 0;
            return 0x80004002;
        }
        piVar3 = arg1 + 0x20;
    }
    if (arg1 == 0) {
        piVar3 = NULL;
    }
    if (arg3 == 0) {
        return 0x80004003;
    }
    *arg3 = piVar3;
    (**(*piVar3 + 8))();
    return 0;
}

