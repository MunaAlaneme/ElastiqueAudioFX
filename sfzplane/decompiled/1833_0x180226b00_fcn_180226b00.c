
//WARNING: Variable defined which should be unmapped: var_4h
//WARNING: Variable defined which should be unmapped: var_ch
//WARNING: Variable defined which should be unmapped: var_1ch
//WARNING: Variable defined which should be unmapped: var_bp_20h
//WARNING: Variable defined which should be unmapped: var_2ch

void fcn.180226b00(int64_t arg1,int64_t arg2)

{
    bool bVar1;
    bool bVar2;
    bool bVar3;
    int iVar4;
    int64_t iVar5;
    int64_t iVar6;
    ulong uVar7;
    int64_t iVar8;
    int *piVar9;
    uint32_t uVar10;
    int64_t arg2_00;
    int lpPaint;
    int32_t var_bp_18h;
    int64_t var_60h;
    uchar auStack_1a8 [32];
    uint uStack_188;
    int64_t iStack_180;
    uint uStack_178;
    uint uStack_170;
    uint uStack_168;
    ulong uStack_158;
    uint uStack_150;
    uint uStack_14c;
    uint uStack_148;
    uint uStack_144;
    ulong uStack_138;
    uint64_t uStack_130;
    uint uStack_128;
    uint uStack_124;
    uint uStack_120;
    uint uStack_11c;
    int64_t iStack_118;
    uint uStack_110;
    uint uStack_10c;
    uint uStack_108;
    uint uStack_104;
    ulong uStack_100;
    ulong uStack_f8;
    ulong uStack_f0;
    uint32_t uStack_e8;
    uint uStack_e4;
    uint uStack_e0;
    uint uStack_dc;
    uint uStack_d8;
    uint uStack_d4;
    uint uStack_d0;
    uint uStack_cc;
    uint uStack_c8;
    uint uStack_c4;
    uint uStack_c0;
    uint uStack_bc;
    uint uStack_b8;
    uint uStack_b4;
    uint uStack_b0;
    uint uStack_ac;
    uint uStack_a8;
    uint uStack_a4;
    int64_t iStack_98;
    uint uStack_90;
    int32_t var_80h;
    int32_t var_7ch;
    int32_t var_bp_78h;
    int32_t var_74h;
    int64_t var_bp_70h;
    int64_t var_68h;
    int64_t var_bp_58h;
    int64_t var_bp_50h;
    int64_t var_48h;
    int32_t var_40h;
    int64_t var_3ch;
    int64_t var_2ch;
    int32_t var_bp_20h;
    int64_t var_1ch;
    int32_t var_14h;
    int64_t var_ch;
    int32_t var_4h;
    
    _var_40h = global.hTemplateFile.0x180327f38 ^ auStack_1a8;
    bVar2 = true;
    if (arg2 == 0) {
        arg2 = (*_sym.imp.USER32.dll_BeginPaint)(*(arg1 + 0x50),&iStack_98);
    }
    else {
        iStack_98 = 0;
        uStack_90 = 1;
    }
    (*_sym.imp.USER32.dll_GetClientRect)(*(arg1 + 0x50),&uStack_150);
    iVar5 = (*_sym.imp.GDI32.dll_CreateCompatibleDC)(arg2);
    iVar6 = (*_sym.imp.GDI32.dll_CreateCompatibleBitmap)(arg2,uStack_148);
    if ((iVar5 == 0) || (iVar6 == 0)) {
        bVar3 = false;
        uStack_158 = 0;
        arg2_00 = arg2;
    }
    else {
        bVar3 = true;
        uStack_158 = (*_sym.imp.GDI32.dll_SelectObject)(iVar5,iVar6);
        arg2_00 = iVar5;
    }
    uStack_110 = *(arg1 + 200);
    uStack_10c = *(arg1 + 0xcc);
    uStack_108 = *(arg1 + 0xd0);
    uStack_104 = *(arg1 + 0xd4);
    uStack_124 = 0;
    uStack_11c = 0;
    uStack_100 = 0;
    uStack_f8 = 0;
    uStack_f0 = 0;
    uStack_a4 = 0;
    uVar10 = 0;
    if (*(arg1 + 0xb8) == 5) {
        uVar10 = 2;
    }
    uStack_e8 = (((uVar10 | *(arg1 + 0x24) & 1) * 2 | *(arg1 + 0x20) & 1) * 2 | *(arg1 + 0x30) & 1) * 2 |
                *(arg1 + 0x2c) & 1;
    uStack_b4 = *(arg1 + 0xe0);
    uStack_b0 = *(arg1 + 0xe4);
    uStack_ac = *(arg1 + 0xe8);
    uStack_a8 = *(arg1 + 0xec);
    if (*(arg1 + 0x2c) == 0) {
        uStack_d4 = *(arg1 + 0xe8);
        uStack_bc = *(arg1 + 0xe0);
        uStack_c8 = uStack_104;
        uStack_c0 = uStack_10c;
    }
    else {
        uStack_c8 = *(arg1 + 0xe4);
        uStack_c0 = *(arg1 + 0xec);
        uStack_d4 = uStack_110;
        uStack_bc = uStack_108;
    }
    uStack_138 = *(arg1 + 0x50);
    uStack_130 = *(arg1 + 0x58);
    uStack_128 = 0xfffffff4;
    uStack_120 = 3;
    iStack_118 = arg2_00;
    uStack_e4 = uStack_110;
    uStack_e0 = uStack_10c;
    uStack_dc = uStack_108;
    uStack_d8 = uStack_104;
    uStack_d0 = uStack_10c;
    uStack_cc = uStack_108;
    uStack_c4 = uStack_110;
    uStack_b8 = uStack_104;
    uVar7 = (*_sym.imp.USER32.dll_GetParent)();
    iVar4 = (*_sym.imp.USER32.dll_SendMessageW)(uVar7,0x4e,0,&uStack_138);
    if (iVar4 == 4) goto code_r0x000180226ce7;
    iVar8 = sym.sfzplane_x64.dll_XPTheme_GetDefault();
    if (iVar8 == 0) {
code_r0x000180226cbf:
        bVar2 = false;
    }
    else {
        piVar9 = sym.sfzplane_x64.dll_XPTheme_GetDefault();
        if ((*piVar9 == 0) || (*(global.0x18033d330 + 0x70) == 0)) goto code_r0x000180226cbf;
    }
    bVar1 = false;
    if ((*arg1 & 0x2000) == 0) {
        bVar1 = bVar2;
    }
    if (bVar1) {
        fcn.1802263f0(arg1,arg2_00);
    }
    else {
        fcn.180225ca0(arg1,arg2_00);
    }
code_r0x000180226ce7:
    if (bVar3) {
        uStack_168 = 0xcc0020;
        uStack_170 = 0;
        uStack_178 = 0;
        uStack_188 = uStack_144;
        iStack_180 = iVar5;
        (*_sym.imp.GDI32.dll_BitBlt)(arg2,uStack_150,uStack_14c,uStack_148);
        (*_sym.imp.GDI32.dll_SelectObject)(iVar5);
    }
    if (iVar6 != 0) {
        (*_sym.imp.GDI32.dll_DeleteObject)(iVar6);
    }
    if (iVar5 != 0) {
        (*_sym.imp.GDI32.dll_DeleteDC)(iVar5);
    }
    fcn.1802254b0(arg1,0);
    if (iStack_98 != 0) {
        (*_sym.imp.USER32.dll_EndPaint)(*(arg1 + 0x50),&iStack_98);
    }
    fcn.1802a2a80(_var_40h ^ auStack_1a8);
    return;
}

