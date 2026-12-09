
void fcn.180217a40(int64_t arg1,int64_t arg2)

{
    float8 fVar1;
    int64_t *piVar2;
    float8 fVar3;
    uchar auStack_78 [32];
    int iStack_58;
    int aiStack_48 [8];
    uint64_t uStack_28;
    
    iStack_58 = arg2;
    uStack_28 = global.hTemplateFile.0x180327f38 ^ auStack_78;
    fVar1 = *(arg1 + 0xa0);
    fVar3 = iStack_58;
    if (iStack_58 < fVar1) {
        iStack_58 = fVar1;
        fVar3 = fVar1;
    }
    fVar1 = *(arg1 + 0xa8);
    if (fVar1 < fVar3) {
        iStack_58 = fVar1;
        fVar3 = fVar1;
    }
    sym.sfzplane_x64.dll_SfCchPrintF(aiStack_48,0x10,0,0x1802cd8a8);
    fcn.1802177a0(arg1,aiStack_48);
    piVar2 = *(arg1 + 0x108);
    *(arg1 + 0x98) = fVar3;
    if (piVar2 != NULL) {
        (**(*piVar2 + 0x108))(piVar2,SUB84(fVar3,0));
    }
    fcn.1802a2a80(uStack_28 ^ auStack_78);
    return;
}

