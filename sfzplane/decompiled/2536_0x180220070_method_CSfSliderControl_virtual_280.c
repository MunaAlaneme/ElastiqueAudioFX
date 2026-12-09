
int method.CSfSliderControl.virtual_280(int64_t arg1)

{
    float8 fVar1;
    
    fVar1 = *(arg1 + 0x98);
    if (fVar1 == 0.0) {
        return 0;
    }
    if (fVar1 <= 0.0) {
        return fVar1 - global.0x1802cac78;
    }
    return fVar1 + global.0x1802cac78;
}

