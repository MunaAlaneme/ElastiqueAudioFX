
void fcn.180217970(int64_t arg1)

{
    float8 fVar1;
    int64_t *piVar2;
    float8 fVar3;
    uint in_XMM1_Da;
    uint in_XMM1_Db;
    uint uVar4;
    uint uVar5;
    uchar auStack_a8 [32];
    ulong uStack_88;
    int aiStack_78 [4];
    int aiStack_68 [16];
    uint64_t uStack_28;
    
    uStack_28 = global.hTemplateFile.0x180327f38 ^ auStack_a8;
    fVar3 = *(arg1 + 0xa0);
    fVar1 = *(arg1 + 0xa8);
    uVar4 = SUB84(fVar1,0);
    uVar5 = fVar1 >> 0x20;
    if (fVar3 <= CONCAT44(in_XMM1_Db,in_XMM1_Da)) {
        fVar3 = CONCAT44(in_XMM1_Db,in_XMM1_Da);
    }
    uStack_88 = CONCAT44(uStack_88._4_4_,*(arg1 + 0xb0));
    if (fVar3 <= fVar1) {
        uVar4 = SUB84(fVar3,0);
        uVar5 = fVar3 >> 0x20;
    }
    sym.sfzplane_x64.dll_SfCchPrintF(aiStack_78,8,0,L"$$.$df");
    uStack_88 = CONCAT44(uVar5,uVar4);
    sym.sfzplane_x64.dll_SfCchPrintF(aiStack_68,0x20,0,aiStack_78);
    fcn.1802177a0(arg1,aiStack_68);
    piVar2 = *(arg1 + 0x108);
    *(arg1 + 0x98) = CONCAT44(uVar5,uVar4);
    if (piVar2 != NULL) {
        (**(*piVar2 + 0x108))(piVar2,uVar4);
    }
    fcn.1802a2a80(uStack_28 ^ auStack_a8);
    return;
}

