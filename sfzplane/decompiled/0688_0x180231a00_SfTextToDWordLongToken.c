
void sym.sfzplane_x64.dll_SfTextToDWordLongToken(int64_t arg1,int64_t arg2)

{
    ushort *puVar1;
    ushort *puVar2;
    int iVar3;
    ulong uVar4;
    uchar auStack_b8 [32];
    ushort uStack_98;
    ushort auStack_96 [63];
    uint64_t uStack_18;
    
    uStack_18 = global.hTemplateFile.0x180327f38 ^ auStack_b8;
    uVar4 = fcn.1802355a0(&uStack_98,arg1,0x40,1);
    if (arg2 != 0) {
        *arg2 = uVar4;
    }
    puVar2 = &uStack_98;
    iVar3 = (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_iswdigit)(uStack_98);
    while (iVar3 != 0) {
        puVar1 = puVar2 + 1;
        puVar2 = puVar2 + 1;
        iVar3 = (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_iswdigit)(*puVar1);
    }
    fcn.1802a2a80(uStack_18 ^ auStack_b8);
    return;
}

