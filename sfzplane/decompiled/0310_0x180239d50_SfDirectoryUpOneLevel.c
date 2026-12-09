
void sym.sfzplane_x64.dll_SfDirectoryUpOneLevel(uint64_t arg1,int64_t arg2)

{
    int64_t iVar1;
    int16_t *piVar2;
    int16_t *piVar3;
    int16_t *piVar4;
    int iVar5;
    uchar auStack_248 [32];
    int16_t aiStack_228 [264];
    uint64_t uStack_18;
    
    uStack_18 = global.hTemplateFile.0x180327f38 ^ auStack_248;
    if (arg1 != 0) {
        iVar1 = -1;
        do {
            iVar1 = iVar1 + 1;
        } while (*(arg1 + iVar1 * 2) != 0);
        if (iVar1 < 0x104) {
            iVar1 = -1;
            do {
                iVar1 = iVar1 + 1;
            } while (*(arg1 + iVar1 * 2) != 0);
            if (3 < iVar1) {
                (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(aiStack_228,0x104,arg1,0xffffffffffffffff);
                if (aiStack_228[0] != 0) {
                    iVar5 = 0;
                    piVar4 = aiStack_228;
                    do {
                        iVar5 = iVar5 + 1;
                        if (iVar5 == 0x104) goto code_r0x000180239e36;
                        piVar3 = piVar4 + 1;
                        if (*piVar4 == 0) {
                            piVar3 = piVar4;
                        }
                        piVar4 = piVar3;
                    } while (*piVar3 != 0);
                    piVar4 = aiStack_228;
                    if (aiStack_228 < piVar3) {
                        piVar4 = piVar3 + -1;
                    }
                    if (*piVar4 == 0x5c) {
                        *piVar4 = 0;
                    }
                }
code_r0x000180239e36:
                piVar4 = aiStack_228;
                piVar3 = NULL;
                while (aiStack_228[0] != 0) {
                    piVar2 = piVar4;
                    if (aiStack_228[0] != 0x5c) {
                        piVar2 = piVar3;
                    }
                    piVar3 = piVar4 + 1;
                    if (aiStack_228[0] == 0) {
                        piVar3 = piVar4;
                    }
                    aiStack_228[0] = *piVar3;
                    piVar4 = piVar3;
                    piVar3 = piVar2;
                }
                if (piVar3 != NULL) {
                    piVar4 = piVar3;
                }
                if (((piVar4 != NULL) && (*piVar4 == 0x5c)) && (piVar4[1] = 0, 0 < arg2)) {
                    (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(arg1,arg2,aiStack_228,0xffffffffffffffff);
                }
            }
        }
    }
    fcn.1802a2a80(uStack_18 ^ auStack_248);
    return;
}

