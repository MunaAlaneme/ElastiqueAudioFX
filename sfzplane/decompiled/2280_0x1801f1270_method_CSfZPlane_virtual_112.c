
void method.CSfZPlane.virtual_112(int64_t arg1)

{
    uint16_t uVar1;
    int64_t arg1_00;
    int64_t *piVar2;
    double dVar3;
    int iVar4;
    ulong uVar5;
    int64_t iVar6;
    int64_t iVar7;
    uint16_t uVar8;
    float8 fVar9;
    uchar auStack_a8 [32];
    uchar auStack_88 [96];
    uint64_t uStack_28;
    
    dVar3 = global.0x1802cacb0;
    iVar7 = arg1 + 0x2d6;
    iVar6 = arg1 + 0x2c4;
    *(arg1 + 0x154) = 1;
    fVar9 = *(arg1 + 0x2c8) / global.0x1802cacb0;
    *(arg1 + 0x180) = dVar3 / *(arg1 + 0x2c8);
    *(arg1 + 0x178) = fVar9;
    *(arg1 + 0x2e8) = 0;
    uStack_28 = global.hTemplateFile.0x180327f38 ^ auStack_a8;
    arg1_00 = *(arg1 + 0x270);
    *(arg1 + 600) = iVar6;
    *(arg1 + 0x260) = iVar7;
    if (arg1_00 != 0) {
        fcn.1801f94f0(arg1_00);
        fcn.1802a29ec(arg1_00);
        iVar7 = *(arg1 + 0x260);
        iVar6 = *(arg1 + 600);
        *(arg1 + 0x270) = 0;
    }
    uVar1 = *(iVar6 + 2);
    uVar8 = *(iVar7 + 2);
    uVar5 = (*_sym.imp.KERNEL32.dll_GlobalAlloc)(0x40,0x4a8);
    iVar6 = (*_sym.imp.KERNEL32.dll_GlobalLock)(uVar5);
    if (iVar6 == 0) {
        iVar7 = 0;
    }
    else {
        if (uVar1 <= uVar8) {
            uVar8 = uVar1;
        }
        iVar7 = fcn.1801f93e0(iVar6,uVar8,iVar7,0x800);
    }
    *(arg1 + 0x270) = iVar7;
    if (iVar7 != 0) {
        fcn.1801f0180(arg1 + 0xe8,auStack_88);
        piVar2 = *(arg1 + 0x270);
        (**(*piVar2 + 0x10))(piVar2);
        iVar4 = (****(arg1 + 0x270))(*(arg1 + 0x270),auStack_88,1);
        if (iVar4 != 0) {
            (**(**(arg1 + 0x270) + 8))(*(arg1 + 0x270),0);
        }
        *(arg1 + 0x268) = piVar2 != NULL;
    }
    fcn.1802a2a80(uStack_28 ^ auStack_a8);
    return;
}

