
void fcn.180221540(int64_t arg1,int y)

{
    uint in_register_00000014;
    int64_t arg2;
    float8 fVar1;
    float8 fVar2;
    float8 in_XMM1_Qa;
    
    arg2 = CONCAT44(in_register_00000014,y);
    if (in_XMM1_Qa != 0.0) {
        fVar2 = *(arg1 + 0x98);
        fVar1 = sub.api_ms_win_crt_math_l1_1_0.dll_fmod(arg1,y);
        if (fVar1 < in_XMM1_Qa * *0x1802cde70) {
            fVar2 = fVar2 - fVar1;
        }
        fVar2 = fVar2 + in_XMM1_Qa;
        if (fVar2 != *(arg1 + 0x98)) {
            fVar1 = *(arg1 + 0xa0);
            *(arg1 + 0x98) = fVar2;
            if (fVar2 < fVar1) {
                *(arg1 + 0x98) = fVar1;
                fVar2 = fVar1;
            }
            if (*(arg1 + 0xa8) < fVar2) {
                *(arg1 + 0x98) = *(arg1 + 0xa8);
            }
            fcn.180221110(arg1);
            fcn.1802218e0(arg1,arg2);
            (*_sym.imp.USER32.dll_InvalidateRect)(*(arg1 + 0x20),0,0);
        }
        fcn.180211a10(arg1);
    }
    return;
}

