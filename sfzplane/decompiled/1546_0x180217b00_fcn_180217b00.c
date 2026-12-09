
void fcn.180217b00(int64_t arg1,int64_t arg2)

{
    int64_t *piVar1;
    uchar auVar2 [16];
    uchar auVar3 [16];
    int64_t iVar4;
    uint64_t uVar5;
    uint64_t uVar6;
    float8 fVar7;
    uchar auStack_98 [32];
    uint uStack_78;
    uint uStack_70;
    int iStack_68;
    int iStack_60;
    int aiStack_58 [16];
    uint64_t uStack_18;
    
    uStack_18 = global.hTemplateFile.0x180327f38 ^ auStack_98;
    fVar7 = arg2;
    if (arg2 < 0) {
        fVar7 = fVar7 + global.0x1802cb060;
    }
    *(arg1 + 0x98) = fVar7;
    uStack_78 = arg2 / 3600000;
    uVar6 = arg2 + (arg2 / 3600000 & 0xffffffff) * -3600000;
    auVar2._8_8_ = 0;
    auVar2._0_8_ = uVar6;
    iVar4 = SUB168(ZEXT816(0x179ec9cbd821dc3b) * auVar2,8);
    uVar5 = (uVar6 - iVar4 >> 1) + iVar4 >> 0xf;
    uStack_70 = uVar5;
    uVar6 = uVar6 + (uVar5 & 0xffffffff) * -60000;
    auVar3._8_8_ = 0;
    auVar3._0_8_ = uVar6;
    iVar4 = SUB168(ZEXT816(0x624dd2f1a9fbe77) * auVar3,8);
    iStack_68 = (uVar6 - iVar4 >> 1) + iVar4 >> 9;
    iStack_60 = uVar6 + iStack_68 * -1000;
    sym.sfzplane_x64.dll_SfCchPrintF(aiStack_58,0x20,0,L"%02d:%02d:%02d.%03d");
    fcn.1802177a0(arg1,aiStack_58);
    piVar1 = *(arg1 + 0x108);
    if (piVar1 != NULL) {
        (**(*piVar1 + 0x108))(piVar1,*(arg1 + 0x98));
    }
    fcn.1802a2a80(uStack_18 ^ auStack_98);
    return;
}

