
void sym.sfzplane_x64.dll_GetProductVersionFromShortname(int64_t arg1)

{
    char16_t *pcVar1;
    uint16_t uVar2;
    code *pcVar3;
    uint16_t *puVar4;
    char16_t *pcVar5;
    uint64_t uVar6;
    uint16_t *puVar7;
    bool bVar8;
    bool bVar9;
    ulong uVar10;
    uchar auStack_58 [32];
    uint16_t uStack_38;
    unkbyte6 Stack_36;
    uint64_t uStack_28;
    uint64_t uStack_20;
    uint64_t uStack_18;
    
    uStack_18 = global.hTemplateFile.0x180327f38 ^ auStack_58;
    uStack_28 = *0x1802cc2e0;
    uStack_20 = *0x1802cc2e8;
    uStack_38 = 0;
    uVar10 = fcn.1802064c0(&uStack_38,arg1);
    puVar4 = CONCAT62(Stack_36,uStack_38);
    puVar7 = &uStack_38;
    if (7 < uStack_20) {
        puVar7 = puVar4;
    }
    uVar6 = uStack_28;
    if (0x18 < uStack_28) {
        uVar6 = 0x18;
    }
    pcVar5 = L"SOUND FORGE Audio Studio";
    if ((uVar6 != 0) && (uVar2 = *puVar7, 0x52 < uVar2)) {
        bVar8 = uVar2 < 0x53;
        bVar9 = uVar2 == 0x53;
        do {
            if ((!bVar8 && !bVar9) || (uVar6 == 1)) break;
            pcVar1 = puVar7 + -0xc016602b + pcVar5;
            pcVar5 = pcVar5 + 1;
            uVar6 = uVar6 - 1;
            bVar8 = *pcVar1 < *pcVar5;
            bVar9 = *pcVar1 == *pcVar5;
        } while (!bVar8);
    }
    if (7 < uStack_20) {
        puVar7 = puVar4;
        if (0xfff < uStack_20 * 2 + 2) {
            puVar7 = *(puVar4 + -4);
            if (0x1f < puVar4 + (-8 - puVar7)) {
                (*_sym.imp.api_ms_win_crt_runtime_l1_1_0.dll__invalid_parameter_noinfo_noreturn)
                          (uVar10,uStack_20 * 2 + 0x29);
                pcVar3 = swi(3);
                (*pcVar3)();
                return;
            }
        }
        fcn.1802a29ec(puVar7);
    }
    fcn.1802a2a80(uStack_18 ^ auStack_58);
    return;
}

