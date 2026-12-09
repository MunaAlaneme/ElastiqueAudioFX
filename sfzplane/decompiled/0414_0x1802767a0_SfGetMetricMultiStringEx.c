
void sym.sfzplane_x64.dll_SfGetMetricMultiStringEx(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    uint32_t uVar1;
    int iVar2;
    uint32_t uVar3;
    int64_t iVar4;
    int iVar5;
    int64_t in_stack_00000028;
    int in_stack_00000030;
    uchar auStack_b8 [32];
    int64_t iStack_98;
    uint32_t *puStack_90;
    uint32_t uStack_88;
    int aiStack_84 [3];
    uchar auStack_78 [64];
    uint64_t uStack_38;
    
    uStack_38 = global.hTemplateFile.0x180327f38 ^ auStack_b8;
    iVar5 = arg4;
    if (arg1 == -1) {
        arg1 = global.0x18032f468;
    }
    uVar1 = iVar5 * 2;
    if (arg1 == 0) {
code_r0x00018027684c:
        sub.VCRUNTIME140.dll_memset(arg3,0,uVar1);
    }
    else {
        uVar3 = arg2 >> 0x1f;
        (*_sym.imp.USER32.dll_wsprintfW)(auStack_78,0x1802dd1a8,(arg2 ^ uVar3) - uVar3);
        if (*(arg1 + 0x418) == 0) goto code_r0x00018027684c;
        puStack_90 = &uStack_88;
        aiStack_84[0] = 7;
        iStack_98 = arg3;
        uStack_88 = uVar1;
        iVar2 = (*_sym.imp.ADVAPI32.dll_RegQueryValueExW)(*(arg1 + 0x418),auStack_78,0,aiStack_84);
        if ((iVar2 == 0) && (aiStack_84[0] == 7)) goto code_r0x00018027685f;
    }
    uStack_88 = 0;
code_r0x00018027685f:
    if (uStack_88 < uVar1) {
        sub.VCRUNTIME140.dll_memset(uStack_88 + arg3,0,uVar1 - uStack_88);
    }
    if ((uStack_88 < 3) && (((uStack_88 == 0 || (in_stack_00000030 == 0)) && (in_stack_00000028 != 0)))) {
        iVar4 = -1;
        if (0 < iVar5) {
            (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(arg3,iVar5,in_stack_00000028,0xffffffffffffffff);
        }
        if (arg3 != 0) {
            do {
                iVar4 = iVar4 + 1;
            } while (*(arg3 + iVar4 * 2) != 0);
        }
    }
    fcn.1802a2a80(uStack_38 ^ auStack_b8);
    return;
}

