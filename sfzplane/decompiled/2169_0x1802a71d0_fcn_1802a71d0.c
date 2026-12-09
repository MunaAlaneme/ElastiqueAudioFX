
int64_t fcn.1802a71d0(int64_t arg1,ulong noname_1,int64_t arg2)

{
    int64_t iVar1;
    
    LOCK();
    global.0x18033db30 = global.0x18033db30 + 1;
    UNLOCK();
    iVar1 = arg1;
    if (arg2 != 0) {
        iVar1 = arg2;
    }
    *(arg1 + 8) = iVar1;
    *(arg1 + 0x10) = 0;
    return arg1;
}

