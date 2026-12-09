
void sym.sfzplane_x64.dll_SfFixNameForMenu(int64_t arg1,int64_t arg2,int64_t arg3)

{
    int16_t iVar1;
    ushort *puVar2;
    uint64_t uVar3;
    int16_t *piVar4;
    uint64_t uVar5;
    int64_t iVar6;
    uchar auStack_258 [32];
    ushort auStack_238 [264];
    uint64_t uStack_28;
    
    uStack_28 = global.hTemplateFile.0x180327f38 ^ auStack_258;
    puVar2 = auStack_238;
    iVar1 = *arg2;
    while (iVar1 != 0) {
        uVar3 = 0;
        piVar4 = arg2 + 2;
        if (iVar1 == 0) {
            piVar4 = arg2;
        }
        uVar5 = piVar4 + (1 - arg2) >> 1;
        if (piVar4 < arg2) {
            uVar5 = 0;
        }
        if (uVar5 != 0) {
            iVar6 = arg2 - puVar2;
            do {
                uVar3 = uVar3 + 1;
                *puVar2 = *(iVar6 + puVar2);
                puVar2 = puVar2 + 1;
            } while (uVar3 != uVar5);
        }
        if ((iVar1 == 0x26) && (uVar3 = 0, uVar5 != 0)) {
            arg2 = arg2 - puVar2;
            do {
                uVar3 = uVar3 + 1;
                *puVar2 = *(arg2 + puVar2);
                puVar2 = puVar2 + 1;
            } while (uVar3 != uVar5);
        }
        arg2 = piVar4;
        iVar1 = *piVar4;
    }
    *puVar2 = 0;
    iVar6 = -1;
    if (0 < arg3) {
        (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(arg1,arg3,auStack_238,0xffffffffffffffff);
    }
    if (arg1 != 0) {
        do {
            iVar6 = iVar6 + 1;
        } while (*(arg1 + iVar6 * 2) != 0);
    }
    fcn.1802a2a80(uStack_28 ^ auStack_258);
    return;
}

