
void sym.sfzplane_x64.dll_SfGetBasePathRelative(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int64_t iVar1;
    ushort *puVar2;
    int16_t *piVar3;
    int iVar5;
    int iVar4;
    int64_t iVar6;
    int16_t *piVar7;
    uchar auStack_268 [32];
    int16_t aiStack_248 [264];
    uint64_t uStack_38;
    
    uStack_38 = global.hTemplateFile.0x180327f38 ^ auStack_268;
    iVar6 = -1;
    (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(aiStack_248,0x104,arg2,0xffffffffffffffff);
    puVar2 = sym.sfzplane_x64.dll_SfGetFileNamePtrRelative(arg1,aiStack_248);
    *puVar2 = 0;
    piVar3 = aiStack_248;
    if (aiStack_248[0] != 0) {
        iVar4 = 0;
        do {
            iVar5 = iVar4;
            iVar4 = iVar5 + 1;
            if (iVar4 == 0x104) goto code_r0x000180237fbb;
            piVar7 = piVar3 + 1;
            if (*piVar3 == 0) {
                piVar7 = piVar3;
            }
            piVar3 = piVar7;
        } while (*piVar3 != 0);
        piVar7 = aiStack_248;
        if (aiStack_248 < piVar3) {
            piVar7 = piVar3 + -1;
        }
        if ((*piVar7 != 0x5c) && (iVar5 + 3U < 0x105)) {
            if (*piVar7 != 0) {
                piVar7 = piVar7 + 1;
            }
            piVar7[0] = 0x5c;
            piVar7[1] = 0;
        }
    }
code_r0x000180237fbb:
    if (0 < arg4) {
        (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(arg3,arg4,aiStack_248,0xffffffffffffffff);
    }
    do {
        iVar1 = iVar6 + 1;
        iVar6 = iVar6 + 1;
    } while (aiStack_248[iVar1] != 0);
    fcn.1802a2a80(uStack_38 ^ auStack_268);
    return;
}

