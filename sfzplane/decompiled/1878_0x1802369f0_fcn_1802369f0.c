
void fcn.1802369f0(int64_t arg1,int64_t arg2)

{
    int16_t iVar1;
    uint64_t *puVar2;
    int iVar3;
    uint uVar4;
    int16_t *piVar5;
    uint64_t *puVar6;
    uchar auStack_108 [32];
    uint64_t uStack_e8;
    ulong uStack_e0;
    ulong uStack_d8;
    ulong uStack_d0;
    ulong uStack_c8;
    ulong uStack_c0;
    ulong uStack_b8;
    ulong uStack_b0;
    uchar auStack_a8 [128];
    uint64_t uStack_28;
    
    uStack_28 = global.hTemplateFile.0x180327f38 ^ auStack_108;
    *arg2 = 0xffffffff;
    iVar1 = *arg1;
    while ((iVar1 != 0 && (iVar3 = (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_iswdigit)(iVar1), iVar3 == 0))) {
        piVar5 = arg1 + 2;
        if (*arg1 == 0) {
            piVar5 = arg1;
        }
        iVar1 = *piVar5;
        arg1 = piVar5;
    }
    iVar1 = *arg1;
    if (iVar1 != 0) {
        uStack_e8 = 0;
        puVar6 = &uStack_e8;
        uStack_e0 = 0;
        uStack_d8 = 0;
        uStack_d0 = 0;
        uStack_c8 = 0;
        uStack_c0 = 0;
        uStack_b8 = 0;
        uStack_b0 = 0;
        while (iVar3 = (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_iswdigit)(iVar1), iVar3 != 0) {
            iVar1 = *arg1;
            *puVar6 = iVar1;
            piVar5 = arg1 + 2;
            puVar2 = puVar6 + 2;
            if (iVar1 == 0) {
                piVar5 = arg1;
                puVar2 = puVar6;
            }
            puVar6 = puVar2;
            iVar1 = *piVar5;
            arg1 = piVar5;
        }
        *puVar6 = 0;
        fcn.1802355a0(auStack_a8,&uStack_e8,0x40,1);
        uVar4 = (*_sym.imp.api_ms_win_crt_convert_l1_1_0.dll__wtol)(auStack_a8);
        *arg2 = uVar4;
    }
    fcn.1802a2a80(uStack_28 ^ auStack_108);
    return;
}

