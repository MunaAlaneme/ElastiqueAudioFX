
void sym.sfzplane_x64.dll_SfTextToLongLongTokenEx(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int iVar1;
    int16_t *piVar2;
    ulong *in_stack_00000028;
    uchar auStack_c8 [32];
    uchar auStack_a8 [128];
    uint64_t uStack_28;
    
    uStack_28 = global.hTemplateFile.0x180327f38 ^ auStack_c8;
    piVar2 = fcn.1802355a0(auStack_a8,arg1,0x40,1);
    iVar1 = (*_sym.imp.api_ms_win_crt_convert_l1_1_0.dll__wtol)(auStack_a8);
    if ((iVar1 == 0) && (*piVar2 != 0)) {
        (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_iswspace)();
    }
    if (in_stack_00000028 != NULL) {
        *in_stack_00000028 = piVar2;
    }
    fcn.1802a2a80(uStack_28 ^ auStack_c8);
    return;
}

