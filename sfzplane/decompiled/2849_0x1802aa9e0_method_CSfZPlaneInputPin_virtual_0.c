
ulong method.CSfZPlaneInputPin.virtual_0(int64_t arg1,int64_t arg2,int64_t arg3)

{
    int64_t *piVar1;
    
    if ((*arg2 == global.0x1802e1478) && (*(arg2 + 8) == global.0x1802e1480)) {
        piVar1 = arg1 + 0xd8;
    }
    else if ((*arg2 == global.0x1802e1378) && (*(arg2 + 8) == global.0x1802e1380)) {
        piVar1 = arg1 + 0x18;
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
        piVar1 = arg1 + 0x20;
    }
    if (arg1 == 0) {
        piVar1 = NULL;
    }
    if (arg3 == 0) {
        return 0x80004003;
    }
    *arg3 = piVar1;
    (**(*piVar1 + 8))();
    return 0;
}

