
void fcn.180220a50(int64_t arg1)

{
    float8 fVar1;
    int iVar2;
    float8 fVar3;
    uint32_t uVar4;
    uint32_t uVar5;
    uint64_t arg2;
    uint32_t uVar6;
    bool bVar7;
    bool bVar8;
    float fVar9;
    float fVar10;
    uchar auStack_78 [32];
    uint32_t uStack_58;
    uint32_t uStack_50;
    uint uStack_48;
    int iStack_38;
    int iStack_34;
    int iStack_30;
    int iStack_2c;
    uint64_t uStack_28;
    
    uStack_28 = global.hTemplateFile.0x180327f38 ^ auStack_78;
    (*_sym.imp.USER32.dll_GetClientRect)(*(arg1 + 0x20),&iStack_38);
    uVar6 = iStack_30 - iStack_38;
    uVar4 = iStack_2c - iStack_34;
    *(arg1 + 0x28) = uVar6;
    *(arg1 + 0x2c) = uVar4;
    bVar7 = (uVar6 & 1) == 0;
    if (bVar7) {
        uVar6 = uVar6 - 1;
        *(arg1 + 0x28) = uVar6;
    }
    bVar8 = (uVar4 & 1) == 0;
    if (bVar8) {
        uVar4 = uVar4 - 1;
        *(arg1 + 0x2c) = uVar4;
    }
    if (bVar8 || bVar7) {
        uStack_48 = 6;
        uStack_58 = uVar6;
        uStack_50 = uVar4;
        (*_sym.imp.USER32.dll_SetWindowPos)(*(arg1 + 0x20),0,0,0);
        uVar4 = *(arg1 + 0x2c);
        uVar6 = *(arg1 + 0x28);
    }
    iVar2 = *(arg1 + 400);
    fVar3 = *(arg1 + 0xd0) * global.0x1802cac78;
    *(arg1 + 0x15c) = 0x40000000;
    *(arg1 + 0x168) = 0x40000000;
    fVar3 = fVar3 + *(arg1 + 0xc0);
    fVar10 = *(arg1 + 0x188) + *(arg1 + 0x188);
    *(arg1 + 0x178) = 0x40000000;
    *(arg1 + 0x164) = uVar4 - global.0x1802cb754;
    fVar9 = uVar6 - global.0x1802cb754;
    *(arg1 + 0x170) = fVar9;
    *(arg1 + 0x194) = iVar2;
    uVar5 = (uVar4 + iVar2 * -2) - 1;
    arg2 = uVar5;
    *(arg1 + 0x180) = fVar9;
    *(arg1 + 0x198) = (uVar4 - iVar2) + -1;
    *(arg1 + 0x160) = fVar10;
    *(arg1 + 0x19c) = uVar6 + iVar2 * -2 + -1;
    *(arg1 + 0x174) = fVar10;
    fVar9 = uVar5 * global.0x1802cd990;
    *(arg1 + 0x184) = fVar10;
    *(arg1 + 0x1a0) = fVar9;
    fcn.180220cc0(arg1);
    if (*(arg1 + 0x22c) != 0) {
        fVar1 = *(arg1 + 0xc0);
        *(arg1 + 0xe0) = fVar3;
        if (fVar3 < fVar1) {
            *(arg1 + 0xe0) = fVar1;
            fVar3 = fVar1;
        }
        if (*(arg1 + 200) < fVar3) {
            *(arg1 + 0xe0) = *(arg1 + 200);
        }
        fcn.180221110(arg1);
        fcn.1802218e0(arg1,arg2);
        (*_sym.imp.USER32.dll_InvalidateRect)(*(arg1 + 0x20),0,0);
    }
    fcn.1802106b0(arg1 + 0x58,*(arg1 + 0x20),0xffff0000);
    fcn.1802a2a80(uStack_28 ^ auStack_78);
    return;
}

