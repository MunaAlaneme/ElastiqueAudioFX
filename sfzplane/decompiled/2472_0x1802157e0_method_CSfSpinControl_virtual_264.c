
void method.CSfSpinControl.virtual_264(int64_t arg1)

{
    float8 fVar1;
    float8 in_XMM1_Qa;
    float8 fVar2;
    
    fVar2 = *(arg1 + 0x70);
    fVar1 = *(arg1 + 0x78);
    if (fVar2 < fVar1) {
        if (fVar2 <= in_XMM1_Qa) {
            fVar2 = in_XMM1_Qa;
        }
        if (fVar2 <= fVar1) {
            fVar1 = fVar2;
        }
        *(arg1 + 0x68) = fVar1;
        return;
    }
    if (fVar1 <= in_XMM1_Qa) {
        fVar1 = in_XMM1_Qa;
    }
    if (fVar1 <= fVar2) {
        fVar2 = fVar1;
    }
    *(arg1 + 0x68) = fVar2;
    return;
}

