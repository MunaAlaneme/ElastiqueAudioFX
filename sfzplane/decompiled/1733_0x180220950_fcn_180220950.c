
void fcn.180220950(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    float8 fVar1;
    int iVar2;
    float8 fVar3;
    ulong uVar4;
    uint32_t uVar5;
    uint32_t uVar6;
    uint64_t arg2_00;
    uint32_t uVar7;
    bool bVar8;
    bool bVar9;
    float fVar10;
    float fVar11;
    int in_stack_00000028;
    uint32_t in_stack_00000030;
    uint32_t in_stack_00000038;
    ulong in_stack_00000040;
    uchar auStack_78 [8];
    ulong uStack_70;
    uint32_t uStack_58;
    uint32_t uStack_50;
    uint uStack_48;
    uint uStack_40;
    int iStack_38;
    int iStack_34;
    int iStack_30;
    int iStack_2c;
    uint64_t uStack_28;
    uint64_t uStack_20;
    ulong uStack_18;
    int64_t iStack_10;
    
    uStack_20 = in_stack_00000030;
    uStack_18 = 0;
    iStack_30 = in_stack_00000028;
    uStack_40 = arg3;
    uStack_48 = arg2;
    uStack_70 = 0x1802209c4;
    iStack_38 = arg4;
    iStack_10 = arg1;
    uVar4 = fcn.180216a60(0,0x1802cd3e0,0x1802cdde8,in_stack_00000038);
    *(arg1 + 0x20) = uVar4;
    *(arg1 + 8) = in_stack_00000040;
    *(arg1 + 0x28) = arg4;
    *(arg1 + 0x2c) = in_stack_00000028;
    *(arg1 + 0x30) = in_stack_00000030;
    uStack_28 = global.hTemplateFile.0x180327f38 ^ auStack_78;
    (*_sym.imp.USER32.dll_GetClientRect)(*(arg1 + 0x20),&iStack_38);
    uVar7 = iStack_30 - iStack_38;
    uVar5 = iStack_2c - iStack_34;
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
    iVar2 = *(arg1 + 400);
    fVar3 = *(arg1 + 0xd0) * global.0x1802cac78;
    *(arg1 + 0x15c) = 0x40000000;
    *(arg1 + 0x168) = 0x40000000;
    fVar3 = fVar3 + *(arg1 + 0xc0);
    fVar11 = *(arg1 + 0x188) + *(arg1 + 0x188);
    *(arg1 + 0x178) = 0x40000000;
    *(arg1 + 0x164) = uVar5 - global.0x1802cb754;
    fVar10 = uVar7 - global.0x1802cb754;
    *(arg1 + 0x170) = fVar10;
    *(arg1 + 0x194) = iVar2;
    uVar6 = (uVar5 + iVar2 * -2) - 1;
    arg2_00 = uVar6;
    *(arg1 + 0x180) = fVar10;
    *(arg1 + 0x198) = (uVar5 - iVar2) + -1;
    *(arg1 + 0x160) = fVar11;
    *(arg1 + 0x19c) = uVar7 + iVar2 * -2 + -1;
    *(arg1 + 0x174) = fVar11;
    fVar10 = uVar6 * global.0x1802cd990;
    *(arg1 + 0x184) = fVar11;
    *(arg1 + 0x1a0) = fVar10;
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
        fcn.1802218e0(arg1,arg2_00);
        (*_sym.imp.USER32.dll_InvalidateRect)(*(arg1 + 0x20),0,0);
    }
    fcn.1802106b0(arg1 + 0x58,*(arg1 + 0x20),0xffff0000);
    fcn.1802a2a80(uStack_28 ^ auStack_78);
    return;
}

