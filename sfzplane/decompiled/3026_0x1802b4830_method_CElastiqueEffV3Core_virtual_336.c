
void method.CElastiqueEffV3Core.virtual_336(uint64_t arg1,int64_t arg2)

{
    float fVar1;
    int iVar2;
    int iVar3;
    float8 fVar4;
    
    iVar3 = *(arg1 + 0x4c);
    iVar2 = iVar3 >> 2;
    *(arg1 + 0x38) = iVar2;
    if ((1 < *(arg1 + 0xa4)) || (fVar1 = *arg2, *(arg1 + 0x28) <= fVar1 && fVar1 != *(arg1 + 0x28))) {
code_r0x0001802b48a2:
        iVar2 = iVar3 >> 5;
    }
    else {
        fVar4 = fVar1;
        if ((fVar4 <= global.0x1802e4258) || (fVar4 <= global.0x1802f38c0)) {
            iVar2 = iVar3 >> 3;
        }
        else if (global.0x1802f38c8 < fVar4) {
            if (fVar4 <= global.0x1802f38d0) goto code_r0x0001802b48a2;
            if (global.0x1802cb758 < fVar1) goto code_r0x0001802b48a8;
            iVar2 = iVar3 >> 6;
        }
        else {
            iVar2 = iVar3 >> 4;
        }
    }
    *(arg1 + 0x38) = iVar2;
code_r0x0001802b48a8:
    iVar3 = iVar2 * *arg2;
    *(arg1 + 0x40) = iVar3;
    *arg2 = iVar3 / iVar2;
    return;
}

