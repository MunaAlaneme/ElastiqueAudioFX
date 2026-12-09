
int64_t fcn.18028e000(int64_t arg1,int64_t arg2,ulong noname_2,int64_t arg3)

{
    float in_XMM2_Da;
    
    *arg1 = vtable.CPSOLAAnalysisRT.0;
    *(arg1 + 8) = arg2;
    (**(*arg2 + 0x40))(arg2,0,arg2,0,0,0,0xfffffffffffffffe);
    *(arg1 + 0x112) = 0;
    *(arg1 + 0x118) = 0;
    *(arg1 + 0x50) = 0x400;
    *(arg1 + 0x10) = 0;
    *(arg1 + 0x18) = 0;
    *(arg1 + 0x20) = 0;
    *(arg1 + 0x28) = 0;
    *(arg1 + 0x30) = 0;
    *(arg1 + 0x38) = 0;
    *(arg1 + 0x48) = 0;
    *(arg1 + 0x40) = 0;
    *(arg1 + 200) = 0;
    *(arg1 + 0xc0) = 0;
    *(arg1 + 0x108) = 0;
    if (global.0x1802e33f8 <= in_XMM2_Da) {
        if (global.0x1802e33fc <= in_XMM2_Da) {
            if (in_XMM2_Da < global.0x1802e3400) {
                *(arg1 + 0x54) = 0x8000;
                *(arg1 + 0x9c) = 0x80;
                *(arg1 + 0x50) = 0x1000;
            }
        }
        else {
            *(arg1 + 0x54) = 0x4000;
            *(arg1 + 0x9c) = 0x40;
            *(arg1 + 0x50) = 0x800;
        }
    }
    else {
        *(arg1 + 0x54) = 0x2000;
        *(arg1 + 0x9c) = 0x20;
    }
    *(arg1 + 0x78) = arg3;
    *(arg1 + 0xf8) = in_XMM2_Da;
    *(arg1 + 0x7c) = 0;
    *(arg1 + 0x138) = 0;
    *(arg1 + 0x84) = 0;
    *(arg1 + 0xac) = 0;
    *(arg1 + 0x94) = 0;
    *(arg1 + 0xe0) = 0;
    *(arg1 + 0xfc) = 0;
    *(arg1 + 0xe8) = 0;
    *(arg1 + 0xa0) = *(arg1 + 0x5c);
    *(arg1 + 0xbc) = 0;
    *(arg1 + 0xf4) = 0;
    *(arg1 + 0xc0) = 0;
    *(arg1 + 0x120) = 0;
    *(arg1 + 0x128) = 0;
    *(arg1 + 0x130) = 0;
    return arg1;
}

