
float fcn.1802910a0(int64_t arg1)

{
    float8 fVar1;
    float8 fVar2;
    float8 fVar3;
    float8 fVar4;
    double dVar5;
    float8 fVar6;
    
    fVar4 = 0.0;
    fVar3 = 0.0;
    fVar2 = *arg1;
    fVar1 = (*(arg1 + 4) - fVar2) / global.0x1802cd980;
    dVar5 = global.0x1802e4288;
    do {
        fVar6 = (fVar3 - 0.0) * (((*(arg1 + 8) - fVar2) - fVar1 * global.0x1802ce680) / *0x1802e4268) *
                (fVar3 - global.0x1802cd980) + (fVar3 - 0.0) * fVar1 + fVar2;
        if (fVar6 <= dVar5) {
            fVar4 = fVar3 - global.0x1802cb000;
            break;
        }
        fVar3 = fVar3 + global.0x1802cb000;
        dVar5 = fVar6;
    } while (fVar3 <= global.0x1802ce680);
    return fVar4 / global.0x1802cd980;
}

