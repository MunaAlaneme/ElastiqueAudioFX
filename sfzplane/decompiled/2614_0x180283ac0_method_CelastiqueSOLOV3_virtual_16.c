
uint method.CelastiqueSOLOV3.virtual_16(int64_t arg1)

{
    int iVar1;
    float fVar2;
    
    *(arg1 + 0x30) = *(arg1 + 0x20);
    iVar1 = (**(**(arg1 + 0x18) + 0x28))(*(arg1 + 0x18),*(arg1 + 0x20) * 2);
    if (iVar1 < -1) {
        iVar1 = -1;
    }
    if (iVar1 < 0) {
        fVar2 = global.0x1802cb740;
        if (*(arg1 + 0x3c) <= global.0x1802cb740) {
            fVar2 = *(arg1 + 0x3c);
        }
        fVar2 = *(arg1 + 0x2c) / fVar2 + *(arg1 + 0x2c) + *(arg1 + 0x20);
        if (fVar2 <= *(arg1 + 0x28)) {
            fVar2 = *(arg1 + 0x28);
        }
        iVar1 = fVar2;
    }
    *(arg1 + 0x24) = iVar1;
    (**(**(arg1 + 0x18) + 0x28))(*(arg1 + 0x18),*(arg1 + 0x30));
    return *(arg1 + 0x24);
}

