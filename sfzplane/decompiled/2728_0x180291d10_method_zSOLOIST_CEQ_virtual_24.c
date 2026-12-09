
ulong method.zSOLOIST::CEQ.virtual_24(uint64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    if (arg2 != 0) {
        *arg2 = *(arg1 + 0x50) * *(arg1 + 0x10);
    }
    if (arg3 != 0) {
        *arg3 = *(arg1 + 0x54);
    }
    if (arg4 != 0) {
        *arg4 = *(arg1 + 0x58);
    }
    if (*(arg1 + 0x4d) != '\0') {
        if (*(arg1 + 0xc) == 3) {
            *arg2 = *(arg1 + 0x10) * global.0x1802cd978;
        }
        else if (*(arg1 + 0xc) == 4) {
            *arg2 = 0;
            return 0;
        }
    }
    return 0;
}

