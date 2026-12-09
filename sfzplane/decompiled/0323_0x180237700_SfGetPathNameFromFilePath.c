
void sym.sfzplane_x64.dll_SfGetPathNameFromFilePath(int *arg1,int64_t arg2,int64_t arg3)

{
    int16_t *piVar1;
    int64_t iVar3;
    int64_t iVar2;
    int16_t *piVar4;
    uint32_t uVar5;
    int16_t *piVar6;
    uchar auStack_458 [32];
    int16_t aiStack_438 [520];
    uint64_t uStack_28;
    
    uStack_28 = global.hTemplateFile.0x180327f38 ^ auStack_458;
    uVar5 = arg3;
    if (*arg1 != 0) {
        *arg2 = 0;
        (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(aiStack_438,0x208,arg1,0xffffffffffffffff);
        piVar4 = aiStack_438;
        piVar6 = NULL;
        if (aiStack_438[0] != 0) {
            do {
                if ((aiStack_438[0] == 0x3a) || (aiStack_438[0] == 0x5c)) {
                    piVar6 = piVar4 + 1;
                }
                piVar1 = piVar4 + 1;
                if (aiStack_438[0] == 0) {
                    piVar1 = piVar4;
                }
                aiStack_438[0] = *piVar1;
                piVar4 = piVar1;
            } while (aiStack_438[0] != 0);
            if (piVar6 != NULL) {
                *piVar6 = 0;
                iVar2 = -1;
                do {
                    iVar3 = iVar2;
                    iVar2 = iVar3 + 1;
                } while (aiStack_438[iVar2] != 0);
                if ((iVar3 + 2U <= uVar5) && (0 < uVar5)) {
                    (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(arg2,uVar5,aiStack_438,0xffffffffffffffff)
                    ;
                }
            }
        }
    }
    fcn.1802a2a80(uStack_28 ^ auStack_458);
    return;
}

