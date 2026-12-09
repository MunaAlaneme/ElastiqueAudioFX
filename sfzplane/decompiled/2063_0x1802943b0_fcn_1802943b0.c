
float fcn.1802943b0(float x)

{
    uint in_register_0000000c;
    float fVar1;
    float in_XMM1_Da;
    float fVar2;
    
    if (in_XMM1_Da == 0.0) {
        return global.0x1802cb740;
    }
    fVar2 = in_XMM1_Da * global.0x1802e3808;
    fVar1 = sub.api_ms_win_crt_math_l1_1_0.dll_sinf(fVar2 * *(CONCAT44(in_register_0000000c,x) + 0x44));
    return fVar1 / fVar2;
}

