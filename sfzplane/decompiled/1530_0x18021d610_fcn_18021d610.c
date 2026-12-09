
void fcn.18021d610(int64_t arg1)

{
    float8 in_XMM1_Qa;
    
    *(arg1 + 0xb0) = in_XMM1_Qa;
    if ((in_XMM1_Qa < *(arg1 + 0xa0)) || (*(arg1 + 0xa8) <= in_XMM1_Qa && in_XMM1_Qa != *(arg1 + 0xa8))) {
        *(arg1 + 0xb0) = *(arg1 + 0xa0);
    }
    return;
}

