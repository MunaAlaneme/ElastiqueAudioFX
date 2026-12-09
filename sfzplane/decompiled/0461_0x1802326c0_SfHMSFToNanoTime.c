
int64_t sym.sfzplane_x64.dll_SfHMSFToNanoTime(int64_t arg1)

{
    int iVar1;
    float8 fVar2;
    uint32_t uVar3;
    float8 in_XMM1_Qa;
    
    if (5 < *arg1 - 1U) {
        return (*(arg1 + 4) * 0xe10 + *(arg1 + 8) * 0x3c + *(arg1 + 0xc) + *(arg1 + 0x10) / in_XMM1_Qa) *
               global.0x1802cacb0 + global.0x1802cac78;
    }
    iVar1 = *arg1;
    fVar2 = global.0x1802ce678;
    if ((((iVar1 != 2) && (fVar2 = global.0x1802ce670, iVar1 != 3)) && (fVar2 = global.0x1802cac98, iVar1 != 4)) &&
       ((fVar2 = global.0x1802ce678, iVar1 != 5 && (fVar2 = global.0x1802ce668, iVar1 != 6)))) {
        fVar2 = global.0x1802cd980;
    }
    uVar3 = sym.sfzplane_x64.dll_SFSMPTE_SMPTEToFrameCount(arg1);
    return (uVar3 / fVar2) * global.0x1802cacb0 + *0x1802d71f0;
}

