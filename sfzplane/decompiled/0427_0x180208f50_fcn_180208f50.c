
//WARNING: Removing unreachable block (ram,0x000180209058)
//WARNING: Removing unreachable block (ram,0x000180209079)

void fcn.180208f50(int64_t arg1,int64_t arg2,int64_t arg3)

{
    int *piVar1;
    uint *puVar2;
    bool bVar3;
    int iVar4;
    uint32_t uVar5;
    uint32_t uVar6;
    uint32_t uVar7;
    uint32_t uVar8;
    uint32_t uVar9;
    uint32_t uVar10;
    uint32_t uVar11;
    int iVar12;
    uchar auStack_178 [32];
    uint32_t uStack_158;
    uint32_t uStack_154;
    int iStack_150;
    uint32_t uStack_14c;
    uint uStack_148;
    uint32_t uStack_140;
    uint32_t uStack_13c;
    uint32_t uStack_138;
    uint uStack_130;
    ulong uStack_12c;
    uint32_t uStack_124;
    ulong uStack_120;
    ulong uStack_118;
    uint32_t *puStack_110;
    uint32_t *puStack_108;
    uchar auStack_e8 [32];
    uint uStack_c8;
    int iStack_c4;
    uchar auStack_b8 [36];
    int iStack_94;
    ulong uStack_88;
    ulong uStack_80;
    ulong uStack_78;
    ulong uStack_70;
    uint64_t uStack_68;
    
    uStack_68 = global.hTemplateFile.0x180327f38 ^ auStack_178;
    puStack_110 = arg2;
    puStack_108 = arg3;
    (*_sym.imp.KERNEL32.dll_GetSystemInfo)(auStack_e8);
    bVar3 = false;
    uVar8 = 0;
    uStack_158 = 0;
    uVar6 = 0;
    uVar11 = 0;
    uStack_154 = 0;
    *arg1 = uStack_c8;
    uStack_12c = 0;
    uStack_124 = 0;
    uStack_88 = *0x1802cc700;
    uStack_80 = *0x1802cc708;
    uStack_78 = *0x1802cc710;
    uStack_70 = *0x1802cc718;
    if (iStack_c4 == 0x1e6) {
        iVar12 = 1;
    }
    else if (iStack_c4 == 0x24a) {
        iVar12 = 2;
    }
    else {
        iVar12 = 0;
    }
    uVar10 = 0;
    uStack_13c = 0;
    uStack_138 = 0;
    uStack_120 = *0x1802cc6f0;
    uStack_118 = *0x1802cc6f8;
    iStack_150 = iVar12;
    (*_sym.imp.KERNEL32.dll_GetSystemInfo)(auStack_b8);
    if ((iStack_94 == 0x24a) || (iStack_94 == 0x21d8)) {
        piVar1 = cpuid_basic_info(0);
        iVar4 = *piVar1;
        uStack_120 = *piVar1;
        uStack_118 = CONCAT44(piVar1[2],piVar1[3]);
    }
    else {
        iVar4 = -1;
    }
    uVar5 = 0;
    if (0 < iVar4) {
        puVar2 = cpuid_Version_info(1);
        uStack_130 = *puVar2;
        uVar10 = puVar2[2];
        uVar5 = puVar2[3];
        uStack_12c = CONCAT44(uVar5,puVar2[1]);
        uStack_13c = uVar10;
        uStack_138 = uVar5;
        uStack_124 = uVar10;
    }
    if ((uVar10 & 0x10) != 0) {
        uVar8 = 0x4000;
        uVar6 = 0x4000;
        uStack_158 = 0x4000;
    }
    uVar9 = uVar8;
    uVar7 = uVar6;
    if ((uVar10 >> 0xf & 1) != 0) {
        uVar7 = uVar6 | 0x1000;
        uVar9 = uVar8 | 0x1000;
        uStack_158 = uVar9;
        if ((uVar10 & 1) != 0) {
            uVar7 = uVar6 | 0x3000;
            uVar9 = uVar8 | 0x3000;
            iVar12 = 3;
            iStack_150 = 3;
            uStack_158 = uVar9;
        }
    }
    if ((uVar10 >> 0x17 & 1) != 0) {
        uVar7 = uVar7 | 0x10;
        uVar11 = 0x10;
        uStack_154 = 0x10;
    }
    uStack_148 = 0;
    sub.ErrorReport.dll_ErrorReport_StartTrapBypass();
    if ((uVar10 >> 0x19 & 1) != 0) {
        uVar7 = uVar7 | 0x20;
        bVar3 = true;
        uStack_148 = 1;
        uVar11 = uVar11 | 0x20;
        uVar9 = uVar9 | 0x20;
        if (iVar12 == 4) {
            iVar12 = 5;
        }
        uStack_154 = uVar11;
        iStack_150 = iVar12;
        uStack_140 = uVar7;
    }
    if ((bVar3) && ((uVar9 & 0x20) != 0)) {
        uVar7 = uVar7 | 0x20000;
        uStack_158 = uVar9 | 0x20000;
        *0x1094 = *0x1094 | 0x8040;
        uStack_14c = *0x1094;
        uStack_140 = uVar7;
    }
    sub.ErrorReport.dll_ErrorReport_EndTrapBypass();
    if (((uVar10 >> 0x1a & 1) != 0) && (uVar7 = uVar7 | 0x40, bVar3)) {
        uVar11 = uVar11 | 0x40;
    }
    if ((uVar5 & 1) != 0) {
        uVar7 = uVar7 | 0x80;
    }
    if (bVar3) {
        uVar11 = uVar11 | 0x80;
    }
    if ((uVar5 >> 9 & 1) != 0) {
        uVar7 = uVar7 | 0x100;
    }
    if (bVar3) {
        uVar11 = uVar11 | 0x100;
    }
    if ((uVar5 >> 0x13 & 1) != 0) {
        uVar7 = uVar7 | 0x200;
    }
    if (bVar3) {
        uVar11 = uVar11 | 0x200;
    }
    if ((uVar5 >> 0x14 & 1) != 0) {
        uVar7 = uVar7 | 0x400;
    }
    if (bVar3) {
        uVar11 = uVar11 | 0x400;
    }
    if ((uVar5 >> 0x1c & 1) != 0) {
        uVar7 = uVar7 | 0x800;
    }
    *puStack_110 = uVar7;
    *puStack_108 = uVar11;
    fcn.1802a2a80(uStack_68 ^ auStack_178);
    return;
}

