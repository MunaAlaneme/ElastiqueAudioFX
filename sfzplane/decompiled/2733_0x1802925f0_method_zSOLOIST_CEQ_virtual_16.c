
ulong method.zSOLOIST::CEQ.virtual_16(int64_t arg1)

{
    float in_XMM1_Da;
    uint in_XMM2_Da;
    uint in_XMM3_Da;
    
    *(arg1 + 0x4c) = 1;
    *(arg1 + 0x60) = in_XMM2_Da;
    *(arg1 + 0x5c) = in_XMM1_Da / *(arg1 + 0x10);
    *(arg1 + 100) = in_XMM3_Da;
    return 0;
}

