
ulong fcn.1802a7230(int64_t arg1,int64_t arg2,int64_t arg3)

{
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

