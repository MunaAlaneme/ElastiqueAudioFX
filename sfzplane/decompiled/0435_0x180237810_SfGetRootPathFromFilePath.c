
void sym.sfzplane_x64.dll_SfGetRootPathFromFilePath(uint64_t *arg1,int64_t arg2,int64_t arg3)

{
    int16_t iVar1;
    int16_t *piVar2;
    int16_t *piVar3;
    int64_t iVar5;
    int64_t iVar4;
    uint32_t uVar6;
    uchar auStack_258 [32];
    int16_t aiStack_238 [264];
    uint64_t uStack_28;
    
    uStack_28 = global.hTemplateFile.0x180327f38 ^ auStack_258;
    uVar6 = arg3;
    *arg2 = 0;
    if (*arg1 == 0) goto code_r0x000180237957;
    (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(aiStack_238,0x104,arg1,0xffffffffffffffff);
    if ((aiStack_238[0] == 0x5c) && (aiStack_238[1] == 0x5c)) {
        piVar2 = aiStack_238 + 2;
        if (aiStack_238[2] == 0) goto code_r0x000180237957;
        do {
            if (aiStack_238[2] == 0x5c) break;
            piVar2 = (*_sym.imp.USER32.dll_CharNextW)(piVar2);
            aiStack_238[2] = *piVar2;
        } while (aiStack_238[2] != 0);
        if (aiStack_238[2] == 0) goto code_r0x000180237957;
        piVar3 = piVar2 + 1;
        iVar1 = piVar2[1];
        while ((iVar1 != 0 && (iVar1 != 0x5c))) {
            piVar3 = (*_sym.imp.USER32.dll_CharNextW)(piVar3);
            iVar1 = *piVar3;
        }
        aiStack_238[0] = *piVar3;
    }
    else {
        piVar3 = aiStack_238;
        if (aiStack_238[0] == 0) goto code_r0x000180237957;
        do {
            if (aiStack_238[0] == 0x5c) break;
            piVar3 = (*_sym.imp.USER32.dll_CharNextW)(piVar3);
            aiStack_238[0] = *piVar3;
        } while (aiStack_238[0] != 0);
    }
    if (aiStack_238[0] != 0) {
        piVar3[1] = 0;
        iVar4 = -1;
        do {
            iVar5 = iVar4;
            iVar4 = iVar5 + 1;
        } while (aiStack_238[iVar4] != 0);
        if ((iVar5 + 2U <= uVar6) && (0 < uVar6)) {
            (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(arg2,uVar6,aiStack_238,0xffffffffffffffff);
        }
    }
code_r0x000180237957:
    fcn.1802a2a80(uStack_28 ^ auStack_258);
    return;
}

