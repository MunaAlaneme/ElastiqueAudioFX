
void sym.sfzplane_x64.dll_SfTextToBeatsTicks(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4,int64_t arg_130h)

{
    int64_t iVar1;
    uint32_t uVar2;
    int iVar3;
    int16_t *piVar4;
    uint64_t uVar5;
    int64_t arg2_00;
    uint64_t uVar6;
    int64_t iVar7;
    int64_t iVar8;
    int64_t *in_stack_00000028;
    int64_t var_40h;
    int64_t var_c0h;
    int64_t var_d0h;
    int64_t var_118h;
    ulong auStack_130 [5];
    uint64_t auStack_108 [8];
    uchar auStack_c8 [128];
    uint64_t uStack_48;
    
    uStack_48 = global.hTemplateFile.0x180327f38 ^ auStack_108;
    auStack_130[0] = 0x18023477c;
    iVar3 = (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_iswspace)(*arg1);
    iVar8 = 0;
    while (iVar3 != 0) {
        piVar4 = arg1 + 2;
        if (*arg1 == 0) {
            piVar4 = arg1;
        }
        auStack_130[0] = 0x180234799;
        iVar3 = (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_iswspace)(*piVar4);
        arg1 = piVar4;
    }
    piVar4 = arg1 + 2;
    if (*arg1 != 0x2d) {
        piVar4 = arg1;
    }
    if (piVar4 == NULL) {
        uVar6 = 0;
    }
    else {
        uVar6 = 0xffffffffffffffff;
        do {
            uVar6 = uVar6 + 1;
        } while (piVar4[uVar6] != 0);
    }
    uVar5 = (uVar6 & 0xffffffff) * 8;
    uVar6 = uVar5 + 0xf;
    if (uVar6 <= uVar5) {
        uVar6 = 0xffffffffffffff0;
    }
    uVar6 = uVar6 & 0xfffffffffffffff0;
    auStack_130[0] = 0x1802347ee;
    fcn.1802a2b80();
    iVar1 = -uVar6;
    *(auStack_130 + iVar1) = 0x1802347fe;
    fcn.180235cb0(piVar4,auStack_108 + iVar1);
    iVar7 = 0;
    *(auStack_130 + iVar1) = 0x180234813;
    arg2_00 = fcn.180236150(auStack_108,auStack_108 + iVar1,0x20);
    if (auStack_108[0] != 0) {
        *(auStack_130 + iVar1) = 0x180234833;
        fcn.1802355a0(auStack_c8,auStack_108,0x40,1);
        *(auStack_130 + iVar1) = 0x18023483d;
        iVar3 = (*_sym.imp.api_ms_win_crt_convert_l1_1_0.dll__wtol)(auStack_c8);
        iVar7 = iVar3;
    }
    *(auStack_130 + iVar1) = 0x180234852;
    fcn.180236150(auStack_108,arg2_00,0x20);
    if (auStack_108[0] != 0) {
        *(auStack_130 + iVar1) = 0x18023486f;
        fcn.1802355a0(auStack_c8,auStack_108,0x40,1);
        *(auStack_130 + iVar1) = 0x180234879;
        iVar3 = (*_sym.imp.api_ms_win_crt_convert_l1_1_0.dll__wtol)(auStack_c8);
        iVar8 = iVar3;
    }
    if (arg4 != 0) {
        *arg4 = iVar7;
    }
    if (in_stack_00000028 != NULL) {
        *in_stack_00000028 = (arg3 & 0xffffffffU) * iVar8;
    }
    uVar2 = uStack_48;
    *(auStack_130 + iVar1) = 0x1802348b4;
    fcn.1802a2a80(uVar2 ^ auStack_108);
    return;
}

