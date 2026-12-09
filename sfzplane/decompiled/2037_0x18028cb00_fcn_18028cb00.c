
ulong fcn.18028cb00(int64_t arg1,void *s2)

{
    *(arg1 + 0x88) = *(arg1 + 0x88) - s2;
    sub.VCRUNTIME140.dll_memmove(*(arg1 + 0xc0),*(arg1 + 0xc0) + s2 * 4,*(arg1 + 0x88) << 2);
    return 0;
}

