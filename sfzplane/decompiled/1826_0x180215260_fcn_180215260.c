
ulong fcn.180215260(int64_t arg1)

{
    float in_XMM1_Da;
    float in_XMM2_Da;
    
    if ((((*arg1 <= in_XMM1_Da) && (in_XMM1_Da < *arg1 + *(arg1 + 8))) && (*(arg1 + 4) <= in_XMM2_Da)) &&
       (in_XMM2_Da < *(arg1 + 4) + *(arg1 + 0xc))) {
        return 1;
    }
    return 0;
}

