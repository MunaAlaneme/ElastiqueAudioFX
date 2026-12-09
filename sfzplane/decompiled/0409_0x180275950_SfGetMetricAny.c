
void sym.sfzplane_x64.dll_SfGetMetricAny(uint64_t arg1,int64_t arg2,int arg3,int64_t arg4)

{
    int iVar1;
    int iVar2;
    uint64_t uVar3;
    uint32_t uVar4;
    uint64_t uVar5;
    uint32_t in_stack_00000028;
    uint32_t *in_stack_00000030;
    uchar auStack_b8 [32];
    int64_t iStack_98;
    uint32_t *puStack_90;
    uint32_t auStack_88 [2];
    int aiStack_80 [2];
    uchar auStack_78 [64];
    uint64_t uStack_38;
    
    uStack_38 = global.hTemplateFile.0x180327f38 ^ auStack_b8;
    if (arg1 == 0xffffffffffffffff) {
        arg1 = global.0x18032f468;
    }
    aiStack_80[0] = arg3;
    if (arg1 != 0) {
        uVar4 = arg2 >> 0x1f;
        (*_sym.imp.USER32.dll_wsprintfW)(auStack_78,0x1802cd900,(arg2 ^ uVar4) - uVar4);
        iVar1 = aiStack_80[0];
        if (*(arg1 + 0x418) != 0) {
            uVar5 = in_stack_00000028;
            puStack_90 = auStack_88;
            auStack_88[0] = in_stack_00000028;
            iStack_98 = arg4;
            iVar2 = (*_sym.imp.ADVAPI32.dll_RegQueryValueExW)(*(arg1 + 0x418),auStack_78,0,aiStack_80);
            if (iVar2 == 0xea) {
                if (in_stack_00000030 != NULL) {
                    *in_stack_00000030 = auStack_88[0];
                }
            }
            else if ((iVar2 != 0) || (aiStack_80[0] != iVar1)) {
                if (in_stack_00000030 != NULL) {
                    *in_stack_00000030 = auStack_88[0];
                }
                if (aiStack_80[0] == 1) {
                    if (auStack_88[0] < in_stack_00000028) {
                        in_stack_00000028 = auStack_88[0];
                    }
                    uVar3 = in_stack_00000028;
                    if (uVar5 < uVar3 + 2) {
                        if ((2 < in_stack_00000028) && (*((uVar3 - 2) + arg4) != 0)) {
                            if (in_stack_00000030 != NULL) {
                                *in_stack_00000030 = *in_stack_00000030 + 2;
                            }
                            *((uVar3 - 2) + arg4) = 0;
                        }
                    }
                    else {
                        *(uVar3 + arg4) = 0;
                    }
                }
            }
        }
    }
    fcn.1802a2a80(uStack_38 ^ auStack_b8);
    return;
}

