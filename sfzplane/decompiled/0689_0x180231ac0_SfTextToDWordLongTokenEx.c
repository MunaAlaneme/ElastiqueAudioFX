
void sym.sfzplane_x64.dll_SfTextToDWordLongTokenEx(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    uint16_t *puVar1;
    int iVar2;
    int16_t *piVar3;
    int64_t iVar4;
    uint64_t uVar5;
    ulong *in_stack_00000028;
    uchar auStack_d8 [32];
    uint16_t uStack_b8;
    uint16_t auStack_b6 [63];
    uint64_t uStack_38;
    
    uStack_38 = global.hTemplateFile.0x180327f38 ^ auStack_d8;
    piVar3 = fcn.1802355a0(&uStack_b8,arg1,0x40,1);
    puVar1 = &uStack_b8;
    iVar4 = 0;
    iVar2 = (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_iswdigit)(uStack_b8);
    while (iVar2 != 0) {
        uVar5 = uStack_b8;
        uStack_b8 = puVar1[1];
        puVar1 = puVar1 + 1;
        iVar4 = (uVar5 - 0x30) + iVar4 * 10;
        iVar2 = (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_iswdigit)(uStack_b8);
    }
    if (((iVar4 == 0) && (*piVar3 != 0)) &&
       (iVar2 = (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_iswspace)(), iVar2 == 0)) {
    }
    if (in_stack_00000028 != NULL) {
        *in_stack_00000028 = piVar3;
    }
    fcn.1802a2a80(uStack_38 ^ auStack_d8);
    return;
}

