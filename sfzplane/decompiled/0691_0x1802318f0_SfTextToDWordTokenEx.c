
void sym.sfzplane_x64.dll_SfTextToDWordTokenEx(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    uint16_t *puVar1;
    uint16_t uVar2;
    int iVar3;
    int iVar4;
    int16_t *piVar5;
    ulong *in_stack_00000028;
    uchar auStack_d8 [32];
    uint16_t uStack_b8;
    uint16_t auStack_b6 [63];
    uint64_t uStack_38;
    
    uStack_38 = global.hTemplateFile.0x180327f38 ^ auStack_d8;
    piVar5 = fcn.1802355a0(&uStack_b8,arg1,0x40,1);
    puVar1 = &uStack_b8;
    iVar4 = 0;
    iVar3 = (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_iswdigit)(uStack_b8);
    while (iVar3 != 0) {
        uVar2 = puVar1[1];
        puVar1 = puVar1 + 1;
        iVar4 = (uStack_b8 - 0x30) + iVar4 * 10;
        iVar3 = (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_iswdigit)(uVar2);
        uStack_b8 = uVar2;
    }
    if (((iVar4 == 0) && (*piVar5 != 0)) &&
       (iVar4 = (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_iswspace)(), iVar4 == 0)) {
    }
    if (in_stack_00000028 != NULL) {
        *in_stack_00000028 = piVar5;
    }
    fcn.1802a2a80(uStack_38 ^ auStack_d8);
    return;
}

