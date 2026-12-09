
void sym.sfzplane_x64.dll_SfTextToDoubleTokenEx(int64_t arg1)

{
    int16_t *piVar1;
    float8 fVar2;
    ulong *in_stack_00000028;
    uint32_t in_stack_00000030;
    uchar auStack_108 [32];
    uchar auStack_e8 [16];
    uchar auStack_d8 [128];
    uint64_t uStack_58;
    
    uStack_58 = global.hTemplateFile.0x180327f38 ^ auStack_108;
    piVar1 = fcn.1802355a0(auStack_d8,arg1,0x40,in_stack_00000030);
    fVar2 = (*_sym.imp.api_ms_win_crt_convert_l1_1_0.dll_wcstod)(auStack_d8,auStack_e8);
    if ((fVar2 == 0.0) && (*piVar1 != 0)) {
        (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_iswspace)();
    }
    if (in_stack_00000028 != NULL) {
        *in_stack_00000028 = piVar1;
    }
    fcn.1802a2a80(uStack_58 ^ auStack_108);
    return;
}

