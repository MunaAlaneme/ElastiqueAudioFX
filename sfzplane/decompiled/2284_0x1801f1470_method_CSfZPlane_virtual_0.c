
ulong method.CSfZPlane.virtual_0(int64_t arg1,int64_t arg2,int64_t arg3)

{
    int64_t *piVar1;
    
    if (arg3 == 0) {
        return 0x80004003;
    }
    if ((*arg2 == global.0x1803250a0) && (*(arg2 + 8) == global.0x1803250a8)) {
        piVar1 = arg1 + 0xe8;
    }
    else if ((*arg2 == global.0x1802e22f8) && (*(arg2 + 8) == global.0x1802e2300)) {
        piVar1 = arg1 + 0xf8;
    }
    else if ((*arg2 == global.0x1802e1eb8) && (*(arg2 + 8) == global.0x1802e1ec0)) {
        piVar1 = arg1 + 0xf0;
    }
    else if ((*arg2 == global.0x1802e2d98) && (*(arg2 + 8) == global.0x1802e2da0)) {
        piVar1 = arg1 + 0x100;
    }
    else if ((*arg2 == global.0x1802ddb08) && (*(arg2 + 8) == global.0x1802ddb10)) {
        piVar1 = arg1 + 0x2a0;
    }
    else if ((*arg2 == global.0x1802dd808) && (*(arg2 + 8) == global.0x1802dd810)) {
        piVar1 = arg1 + 0x2a8;
    }
    else if ((*arg2 == global.0x1802cb458) && (*(arg2 + 8) == global.0x1802cb460)) {
        piVar1 = arg1 + 0x2b0;
    }
    else {
        if ((*arg2 != global.0x1802cb4c8) || (*(arg2 + 8) != global.0x1802cb4d0)) {
            if ((((*arg2 == global.0x1802e13d8) && (*(arg2 + 8) == global.0x1802e13e0)) ||
                ((*arg2 == global.0x1802e13c8 && (*(arg2 + 8) == global.0x1802e13d0)))) ||
               ((*arg2 == global.0x1802dd7f8 && (*(arg2 + 8) == global.0x1802dd800)))) {
                piVar1 = arg1 + 0x18;
            }
            else {
                if ((*arg2 != global.0x1802e1488) || (*(arg2 + 8) != global.0x1802e1490)) {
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
            goto code_r0x0001802a7300;
        }
        piVar1 = arg1 + 0x2b8;
    }
    if (arg1 == 0) {
        piVar1 = NULL;
    }
code_r0x0001802a7300:
    if (arg3 == 0) {
        return 0x80004003;
    }
    *arg3 = piVar1;
    (**(*piVar1 + 8))();
    return 0;
}

