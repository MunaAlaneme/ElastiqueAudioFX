
ulong fcn.1802a7a90(uint64_t arg1)

{
    if (((*arg1 == global.0x1802edfe0) && (*(arg1 + 8) == global.0x1802edfe8)) ||
       ((*(arg1 + 0x2c) == global.0x1802edfe0 && (*(arg1 + 0x34) == global.0x1802edfe8)))) {
        return 1;
    }
    return 0;
}

