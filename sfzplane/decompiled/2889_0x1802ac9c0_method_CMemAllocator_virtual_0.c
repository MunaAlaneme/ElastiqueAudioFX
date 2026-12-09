
ulong method.CMemAllocator.virtual_0(uint64_t arg1,int64_t arg2,int64_t arg3)

{
    int64_t *piVar1;
    
    if (((*arg2 == global.0x1802e1448) && (*(arg2 + 8) == global.0x1802e1450)) ||
       ((*arg2 == global.0x1802e1458 && ((*(arg2 + 8) == global.0x1802e1460 && (*(arg1 + 0x90) != 0)))))) {
        piVar1 = arg1 + 0x18;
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

