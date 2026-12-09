
ulong method.CEnumMediaTypes.virtual_0(int64_t *noname_0,int64_t arg1,int64_t arg2)

{
    if (arg2 == 0) {
        return 0x80004003;
    }
    if (((*arg1 != global.0x1802e1398) || (*(arg1 + 8) != global.0x1802e13a0)) &&
       ((*arg1 != global.0x1802ddca8 || (*(arg1 + 8) != global.0x1802ddcb0)))) {
        *arg2 = 0;
        return 0x80004002;
    }
    if (arg2 == 0) {
        return 0x80004003;
    }
    *arg2 = noname_0;
    (**(*noname_0 + 8))();
    return 0;
}

