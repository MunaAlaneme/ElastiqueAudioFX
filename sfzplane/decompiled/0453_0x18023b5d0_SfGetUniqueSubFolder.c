
void sym.sfzplane_x64.dll_SfGetUniqueSubFolder(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    uint32_t uVar1;
    int16_t *piVar2;
    int iVar4;
    int iVar3;
    int16_t *piVar5;
    uint32_t uVar6;
    uchar auStack_498 [32];
    int16_t *piStack_478;
    int64_t iStack_470;
    uint32_t uStack_468;
    int16_t aiStack_458 [264];
    int aiStack_248 [132];
    uint64_t uStack_38;
    
    uStack_38 = global.hTemplateFile.0x180327f38 ^ auStack_498;
    if ((((arg1 != 0) && (arg2 != 0)) && (arg3 != 0)) && (0x103 < arg4)) {
        (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(aiStack_458,0x104,arg1,0xffffffffffffffff);
        if (aiStack_458[0] != 0) {
            piVar5 = aiStack_458;
            iVar3 = 0;
            do {
                iVar4 = iVar3;
                iVar3 = iVar4 + 1;
                if (iVar3 == 0x104) goto code_r0x00018023b6ad;
                piVar2 = piVar5 + 1;
                if (*piVar5 == 0) {
                    piVar2 = piVar5;
                }
                piVar5 = piVar2;
            } while (*piVar2 != 0);
            piVar5 = aiStack_458;
            if (aiStack_458 < piVar2) {
                piVar5 = piVar2 + -1;
            }
            if ((*piVar5 != 0x5c) && (iVar4 + 3U < 0x105)) {
                if (*piVar5 != 0) {
                    piVar5 = piVar5 + 1;
                }
                piVar5[0] = 0x5c;
                piVar5[1] = 0;
            }
        }
code_r0x00018023b6ad:
        piStack_478 = aiStack_458;
        iStack_470 = arg2;
        sym.sfzplane_x64.dll_SfCchPrintF(aiStack_248,arg4 & 0xffffffff,0,0x1802ce7b0);
        uVar6 = 0;
        do {
            uVar1 = (*_sym.imp.KERNEL32.dll_GetFileAttributesW)(aiStack_248);
            if ((uVar1 == 0xffffffff) || ((uVar1 & 0x10) == 0)) {
                (*_sym.imp.SHLWAPI.dll_StrCpyNW)(arg3,aiStack_248,arg4 & 0xffffffff);
                break;
            }
            piStack_478 = aiStack_458;
            uVar6 = uVar6 + 1;
            iStack_470 = arg2;
            uStack_468 = uVar6;
            sym.sfzplane_x64.dll_SfCchPrintF(aiStack_248,arg4 & 0xffffffff,0,L"%s%s%lu");
        } while (uVar6 < 0x10000);
    }
    fcn.1802a2a80(uStack_38 ^ auStack_498);
    return;
}

