
void fcn.180293ee0(ulong param_1,float param_2)

{
    int iVar1;
    float fVar2;
    float fVar3;
    float fVar4;
    
    iVar1 = 1;
    fVar2 = global.0x1802cb740;
    fVar4 = global.0x1802cb740;
    do {
        fVar3 = iVar1;
        iVar1 = iVar1 + 1;
        fVar3 = (param_2 * global.0x1802cd978) / fVar3;
        fVar4 = fVar4 * fVar3 * fVar3;
        fVar2 = fVar2 + fVar4;
    } while (fVar2 * global.0x1802e3a00 <= fVar4);
    return;
}

