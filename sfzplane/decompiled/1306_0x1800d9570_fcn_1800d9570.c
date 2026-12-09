
void fcn.1800d9570(code *param_1,ulong param_2)

{
    int64_t unaff_RBX;
    ulong *unaff_RSI;
    ulong in_XMM1_Qb;
    
    (*param_1)();
    if ((unaff_RBX < 4) || (*unaff_RSI = param_2, unaff_RBX == 4)) {
        if (unaff_RBX < 2) {
            *unaff_RSI = param_2;
        }
        else {
            *unaff_RSI = param_2;
            if (unaff_RBX != 2) {
                *(unaff_RSI + 4) = param_2 >> 0x20;
            }
        }
    }
    else if (unaff_RBX < 6) {
        *(unaff_RSI + 1) = in_XMM1_Qb;
    }
    else {
        *(unaff_RSI + 1) = in_XMM1_Qb;
        if (unaff_RBX != 6) {
            *(unaff_RSI + 0xc) = in_XMM1_Qb >> 0x20;
        }
    }
    return;
}

