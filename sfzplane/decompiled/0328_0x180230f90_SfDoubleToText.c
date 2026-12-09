
void sym.sfzplane_x64.dll_SfDoubleToText(int64_t arg1,ulong noname_1,uint64_t arg2,int64_t arg3)

{
    int16_t iVar1;
    int iVar2;
    int64_t iVar3;
    int64_t iVar4;
    int16_t *piVar5;
    uint64_t arg4;
    float8 fVar6;
    uchar in_XMM1 [16];
    float8 fVar7;
    uchar auStack_e8 [32];
    int16_t aiStack_c8 [64];
    uint64_t uStack_48;
    
    uStack_48 = global.hTemplateFile.0x180327f38 ^ auStack_e8;
    piVar5 = aiStack_c8;
    arg4 = 9;
    if (arg2 < 9) {
        arg4 = arg2 & 0xffffffff;
    }
    iVar3 = 0;
    fVar7 = CONCAT44(in_XMM1._4_4_ & global.0x1802cb770._4_4_,in_XMM1._0_4_ & global.0x1802cb770._0_4_) +
            *(arg4 * 4 + 0x1802ce118) * global.0x1802cac78;
    fVar6 = fVar7;
    if ((global.0x1802cb058 <= fVar7) && (fVar6 = fVar7 - global.0x1802cb058, fVar6 < global.0x1802cb058)) {
        iVar3 = -0x8000000000000000;
    }
    iVar3 = fVar6 + iVar3;
    iVar4 = 0;
    fVar6 = (fVar7 - iVar3) * *(arg4 * 4 + 0x1802ce0f0);
    if ((global.0x1802cb058 <= fVar6) && (fVar6 = fVar6 - global.0x1802cb058, fVar6 < global.0x1802cb058)) {
        iVar4 = -0x8000000000000000;
    }
    if ((in_XMM1._0_8_ < 0.0) && ((iVar3 != 0 || (fVar6 + iVar4 != 0)))) {
        piVar5 = aiStack_c8 + 1;
        aiStack_c8[0] = 0x2d;
    }
    iVar2 = sym.sfzplane_x64.dll_SfDWordLongToText(iVar3,piVar5,0);
    if (arg4 != 0) {
        sym.sfzplane_x64.dll_SfDWordLongToText(*(arg4 * 4 + 0x1802ce0f0) + fVar6 + iVar4,piVar5 + iVar2,0);
        piVar5[iVar2] = 0x2e;
    }
    piVar5 = aiStack_c8;
    if (arg3 == 0) {
        do {
            iVar1 = *piVar5;
            *((arg1 - aiStack_c8) + piVar5) = iVar1;
            piVar5 = piVar5 + 1;
        } while (iVar1 != 0);
        if (arg1 != 0) {
            iVar3 = -1;
            do {
                iVar3 = iVar3 + 1;
            } while (*(arg1 + iVar3 * 2) != 0);
        }
    }
    else {
        sym.sfzplane_x64.dll_SfFormatGroupDecimalNumber(piVar5,arg1,0x40,arg4);
    }
    fcn.1802a2a80(uStack_48 ^ auStack_e8);
    return;
}

