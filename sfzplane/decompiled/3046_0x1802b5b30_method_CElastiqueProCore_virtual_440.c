
float method.CElastiqueProCore.virtual_440(int64_t arg1)

{
    double dVar1;
    float8 in_XMM1_Qa;
    double dVar2;
    float fVar3;
    float8 fVar4;
    float fVar5;
    
    if (in_XMM1_Qa == 0) {
        *(arg1 + 0x30) = 0;
        return *(arg1 + 0xc);
    }
    fVar3 = CONCAT44(in_XMM1_Qa >> 0x20 & global.0x1802cb770._4_4_,SUB84(in_XMM1_Qa,0) & global.0x1802cb770._0_4_) *
            global.0x1802cfa54;
    fVar5 = *(arg1 + 0x30);
    if (*(arg1 + 0x30) <= fVar3) {
        fVar5 = fVar3;
    }
    *(arg1 + 0x30) = fVar5;
    fVar3 = *(arg1 + 0x48) * 3;
    if (fVar3 <= fVar5) {
        fVar3 = fVar5;
    }
    fVar4 = (fVar3 + in_XMM1_Qa) / fVar3;
    dVar1 = global.0x1802cac80;
    if (fVar4 <= global.0x1802cac80) {
        dVar1 = fVar4;
    }
    dVar2 = global.0x1802cac78;
    if (global.0x1802cac78 <= dVar1) {
        dVar2 = dVar1;
    }
    return dVar2 * *(arg1 + 0xc);
}

