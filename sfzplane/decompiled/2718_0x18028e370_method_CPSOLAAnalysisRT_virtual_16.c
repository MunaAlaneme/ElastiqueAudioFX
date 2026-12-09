
ulong method.CPSOLAAnalysisRT.virtual_16(int64_t arg1,int64_t arg2,int64_t arg3)

{
    float8 fVar1;
    float fVar2;
    
    if (arg2 != 0) {
        fcn.18028dcd0(arg1,arg2,arg3);
    }
    *(arg1 + 0x80) = *(arg1 + 0x80) + arg3;
    fcn.18028ed60(*(arg1 + 0x118),*(arg1 + 0xc0) + (*(arg1 + 0x88) - arg3) * 4,arg3 & 0xffffffff,arg1 + 0x120);
    if (0.0 < *(arg1 + 0x120)) {
        fVar2 = *(arg1 + 0xf8) / *(arg1 + 0x120);
        if (*(arg1 + 0x50) <= fVar2) {
            fVar2 = *(arg1 + 0x50);
        }
    }
    else {
        fVar2 = *(arg1 + 0xf4);
        if (*(arg1 + 0xf4) == 0.0) {
            *(arg1 + 0xf4) = *(arg1 + 0x9c);
            fVar2 = *(arg1 + 0x9c);
        }
    }
    fVar1 = *(arg1 + 0x138);
    if (fVar1 < *(arg1 + 0x80)) {
        do {
            *(arg1 + 0xf4) = fVar2;
            fVar1 = fVar2 + *(arg1 + 0x138);
            *(arg1 + 0x138) = fVar1;
            if (*(arg1 + 0x80) < fVar1) {
                fVar1 = fVar1 - fVar2;
                *(arg1 + 0x138) = fVar1;
                break;
            }
            (**(**(arg1 + 8) + 0x38))(*(arg1 + 8),fVar1,*(arg1 + 0x124),*(arg1 + 0x128),0,*(arg1 + 0x130),fVar2);
            fVar1 = *(arg1 + 0x138);
        } while (fVar1 < *(arg1 + 0x80));
    }
    *(arg1 + 0x7c) = fVar1;
    fcn.18028cb00(arg1,arg3 & 0xffffffff);
    return 0;
}

