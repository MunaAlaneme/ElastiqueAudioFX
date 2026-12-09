
void fcn.1802b5e80(int64_t arg1)

{
    float fVar1;
    
    fVar1 = *(arg1 + 0x1c);
    if (fVar1 < global.0x1802e3f1c) {
        *(arg1 + 0x4c) = 0x800;
        *(arg1 + 0x38) = 0x100;
        *(arg1 + 0x40) = 0x100;
        *(arg1 + 0x3c) = 0x100;
        return;
    }
    if (fVar1 < global.0x1802e33f8) {
        *(arg1 + 0x4c) = 0x1000;
        *(arg1 + 0x38) = 0x200;
        *(arg1 + 0x40) = 0x200;
        *(arg1 + 0x3c) = 0x200;
        return;
    }
    if (fVar1 < global.0x1802e33fc) {
        *(arg1 + 0x4c) = 0x2000;
        *(arg1 + 0x38) = 0x400;
        *(arg1 + 0x40) = 0x400;
        *(arg1 + 0x3c) = 0x400;
        return;
    }
    if (fVar1 < global.0x1802e3400) {
        *(arg1 + 0x4c) = 0x4000;
        *(arg1 + 0x38) = 0x800;
        *(arg1 + 0x40) = 0x800;
        *(arg1 + 0x3c) = 0x800;
        return;
    }
    *(arg1 + 0x4c) = 0x8000;
    *(arg1 + 0x38) = 0x1000;
    *(arg1 + 0x40) = 0x1000;
    *(arg1 + 0x3c) = 0x1000;
    return;
}

