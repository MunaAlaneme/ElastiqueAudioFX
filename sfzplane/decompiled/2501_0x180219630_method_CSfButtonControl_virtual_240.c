
uint8_t method.CSfButtonControl.virtual_240(ulong noname_0,uint64_t arg1,int64_t arg2)

{
    if ((arg2 == 0) || ((*(arg2 + 8) - 0x100U & 0xfffffffd) != 0)) {
        return 0;
    }
    if ((arg1 < 0x1c) && ((0x8002200U >> (arg1 & 0x1f) & 1) != 0)) {
        return -(global.0x18032fd68 != 0) & 4;
    }
    return 4;
}

