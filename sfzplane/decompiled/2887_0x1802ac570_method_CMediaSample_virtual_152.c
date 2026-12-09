
ulong method.CMediaSample.virtual_152(int64_t arg1,uint64_t arg2,int64_t arg3)

{
    size_t n;
    uint uStack_48;
    uint uStack_44;
    uint32_t uStack_40;
    uint uStack_3c;
    ulong uStack_38;
    ulong uStack_30;
    uint uStack_28;
    ulong uStack_20;
    ulong uStack_18;
    uint uStack_10;
    
    if (arg2 != 0) {
        if (arg3 == 0) {
            return 0x80004003;
        }
        n = 0x40;
        if (arg2 < 0x40) {
            n = arg2 & 0xffffffff;
        }
        uStack_40 = *(arg1 + 8) & 0xffffffdf;
        uStack_44 = *(arg1 + 0xc);
        uStack_18 = *(arg1 + 0x10);
        uStack_10 = *(arg1 + 0x1c);
        uStack_3c = *(arg1 + 0x18);
        uStack_38 = *(arg1 + 0x30);
        uStack_30 = *(arg1 + 0x38);
        uStack_28 = *(arg1 + 0x58);
        uStack_48 = n;
        if ((*(arg1 + 8) & 8) != 0) {
            uStack_20 = *(arg1 + 0x50);
            sub.VCRUNTIME140.dll_memcpy(arg3,&uStack_48,n);
            return 0;
        }
        uStack_20 = 0;
        sub.VCRUNTIME140.dll_memcpy(arg3,&uStack_48,n);
    }
    return 0;
}

