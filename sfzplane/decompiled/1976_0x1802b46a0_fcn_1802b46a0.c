
void fcn.1802b46a0(int64_t arg1,int64_t arg2)

{
    float fVar1;
    float in_XMM1_Da;
    float fVar2;
    
    fVar2 = in_XMM1_Da / *(arg1 + 0x1c);
    fVar1 = 0.0;
    if (0.0 <= fVar2) {
        fVar1 = fVar2;
    }
    fVar2 = global.0x1802cb740;
    if (fVar1 <= global.0x1802cb740) {
        fVar2 = fVar1;
    }
    *(arg1 + 0x5cc) = fVar2 * *(arg1 + 0x4c);
    return;
}

