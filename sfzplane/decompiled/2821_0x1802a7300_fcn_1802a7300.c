
ulong fcn.1802a7300(int64_t arg1,int64_t arg2)

{
    if (arg2 == 0) {
        return 0x80004003;
    }
    *arg2 = arg1;
    (**(*arg1 + 8))();
    return 0;
}

