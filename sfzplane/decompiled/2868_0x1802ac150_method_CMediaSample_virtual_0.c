
ulong method.CMediaSample.virtual_0(int64_t *noname_0,int64_t arg1,int64_t arg2)

{
    if ((((*arg1 != global.0x1802e1418) || (*(arg1 + 8) != global.0x1802e1420)) &&
        ((*arg1 != global.0x1802e1428 || (*(arg1 + 8) != global.0x1802e1430)))) &&
       ((*arg1 != global.0x1802ddca8 || (*(arg1 + 8) != global.0x1802ddcb0)))) {
        return 0x80004002;
    }
    if (arg2 == 0) {
        return 0x80004003;
    }
    *arg2 = noname_0;
    (**(*noname_0 + 8))();
    return 0;
}

