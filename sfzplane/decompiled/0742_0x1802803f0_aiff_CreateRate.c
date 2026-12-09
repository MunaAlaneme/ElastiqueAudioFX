
void sym.sfzplane_x64.dll_aiff_CreateRate(int64_t arg1,int64_t arg2,int64_t arg3)

{
    double dVar1;
    double dVar2;
    uint32_t uVar3;
    int16_t iVar4;
    uint16_t uVar5;
    float8 fVar6;
    float8 fVar7;
    
    dVar1 = global.0x1802cb000;
    uVar5 = 0;
    iVar4 = 0;
    for (fVar6 = arg1 & 0xffffffff; global.0x1802cac80 <= fVar6; fVar6 = fVar6 * global.0x1802cac78) {
        iVar4 = iVar4 + 1;
    }
    *arg2 = iVar4 + 0x3fff;
    dVar2 = global.0x1802dd218;
    fVar7 = fVar6;
    if (dVar1 <= fVar6) {
        fVar7 = fVar6 + global.0x1802cdea8;
    }
    fVar7 = fVar7 * global.0x1802cf828;
    uVar3 = fVar7;
    if (dVar1 <= fVar6) {
        uVar5 = 0x8000;
    }
    *arg3 = uVar5 | uVar3;
    fVar6 = (fVar7 - (uVar3 & 0xffff)) * dVar2;
    uVar3 = fVar6;
    *(arg3 + 2) = uVar3;
    fVar6 = (fVar6 - (uVar3 & 0xffff)) * dVar2;
    uVar3 = fVar6;
    *(arg3 + 4) = uVar3;
    *(arg3 + 6) = (fVar6 - (uVar3 & 0xffff)) * dVar2;
    return;
}

