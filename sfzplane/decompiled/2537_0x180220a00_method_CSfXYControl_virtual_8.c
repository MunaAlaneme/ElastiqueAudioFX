
void method.CSfXYControl.virtual_8(int64_t arg1,int64_t arg2)

{
    float8 fVar1;
    float8 fVar2;
    int iVar3;
    ulong uVar4;
    uint32_t uVar5;
    uint32_t uVar6;
    uint64_t arg2_00;
    uint32_t uVar7;
    bool bVar8;
    bool bVar9;
    float fVar10;
    float fVar11;
    uchar auStack_78 [32];
    uint32_t uStack_58;
    uint32_t uStack_50;
    uint uStack_48;
    int iStack_38;
    int iStack_34;
    ulong uStack_30;
    uint64_t uStack_28;
    
    uStack_30 = 0x180220a15;
    iVar3 = fcn.1802118d0(arg1,arg2);
    if (iVar3 == 0) {
        return;
    }
    uStack_30 = 0x180220a2d;
    uVar4 = (*_sym.imp.USER32.dll_GetParent)(arg2);
    *(arg1 + 8) = uVar4;
    uStack_28 = global.hTemplateFile.0x180327f38 ^ auStack_78;
    (*_sym.imp.USER32.dll_GetClientRect)(*(arg1 + 0x20),&iStack_38);
    uVar7 = uStack_30 - iStack_38;
    uVar5 = uStack_30._4_4_ - iStack_34;
    *(arg1 + 0x28) = uVar7;
    *(arg1 + 0x2c) = uVar5;
    bVar8 = (uVar7 & 1) == 0;
    if (bVar8) {
        uVar7 = uVar7 - 1;
        *(arg1 + 0x28) = uVar7;
    }
    bVar9 = (uVar5 & 1) == 0;
    if (bVar9) {
        uVar5 = uVar5 - 1;
        *(arg1 + 0x2c) = uVar5;
    }
    if (bVar9 || bVar8) {
        uStack_48 = 6;
        uStack_58 = uVar7;
        uStack_50 = uVar5;
        (*_sym.imp.USER32.dll_SetWindowPos)(*(arg1 + 0x20),0,0,0);
        uVar5 = *(arg1 + 0x2c);
        uVar7 = *(arg1 + 0x28);
    }
    iVar3 = *(arg1 + 400);
    fVar2 = *(arg1 + 0xd0) * global.0x1802cac78;
    *(arg1 + 0x15c) = 0x40000000;
    *(arg1 + 0x168) = 0x40000000;
    fVar2 = fVar2 + *(arg1 + 0xc0);
    fVar11 = *(arg1 + 0x188) + *(arg1 + 0x188);
    *(arg1 + 0x178) = 0x40000000;
    *(arg1 + 0x164) = uVar5 - global.0x1802cb754;
    fVar10 = uVar7 - global.0x1802cb754;
    *(arg1 + 0x170) = fVar10;
    *(arg1 + 0x194) = iVar3;
    uVar6 = (uVar5 + iVar3 * -2) - 1;
    arg2_00 = uVar6;
    *(arg1 + 0x180) = fVar10;
    *(arg1 + 0x198) = (uVar5 - iVar3) + -1;
    *(arg1 + 0x160) = fVar11;
    *(arg1 + 0x19c) = uVar7 + iVar3 * -2 + -1;
    *(arg1 + 0x174) = fVar11;
    fVar10 = uVar6 * global.0x1802cd990;
    *(arg1 + 0x184) = fVar11;
    *(arg1 + 0x1a0) = fVar10;
    fcn.180220cc0(arg1);
    if (*(arg1 + 0x22c) != 0) {
        fVar1 = *(arg1 + 0xc0);
        *(arg1 + 0xe0) = fVar2;
        if (fVar2 < fVar1) {
            *(arg1 + 0xe0) = fVar1;
            fVar2 = fVar1;
        }
        if (*(arg1 + 200) < fVar2) {
            *(arg1 + 0xe0) = *(arg1 + 200);
        }
        fcn.180221110(arg1);
        fcn.1802218e0(arg1,arg2_00);
        (*_sym.imp.USER32.dll_InvalidateRect)(*(arg1 + 0x20),0,0);
    }
    fcn.1802106b0(arg1 + 0x58,*(arg1 + 0x20),0xffff0000);
    fcn.1802a2a80(uStack_28 ^ auStack_78);
    return;
}

