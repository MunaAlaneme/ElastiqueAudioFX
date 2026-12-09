
ulong method.CSfZPlane.virtual_88(int64_t arg1,uint64_t arg2,uint64_t arg3)

{
    int16_t *arg2_00;
    int16_t *arg1_00;
    ulong uVar1;
    
    if (((((*arg2 == global.0x1802ddcf8) && (*(arg2 + 8) == global.0x1802ddd00)) && (*arg3 == global.0x1802ddcf8)) &&
        ((*(arg3 + 8) == global.0x1802ddd00 && (0xf < *(arg2 + 0x48))))) &&
       ((0xf < *(arg3 + 0x48) && ((*(arg2 + 0x24) == 0 && (*(arg3 + 0x24) == 0)))))) {
        arg2_00 = *(arg3 + 0x50);
        arg1_00 = *(arg2 + 0x50);
        if ((*arg1_00 == *arg2_00) && ((arg1_00[7] == arg2_00[7] && (*(arg1_00 + 2) == *(arg2_00 + 2))))) {
            uVar1 = fcn.1801f8360(arg1 + 0xe8,arg1_00,arg2_00);
            if (uVar1 == 0) {
                return uVar1;
            }
        }
    }
    return 0x80070057;
}

