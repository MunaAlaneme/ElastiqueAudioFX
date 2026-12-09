
void sym.sfzplane_x64.dll_SfGetMetricBinaryEx(uint64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int iVar1;
    uint32_t uVar2;
    uint32_t *in_stack_00000028;
    uchar auStack_b8 [32];
    int64_t iStack_98;
    uint32_t *puStack_90;
    uint32_t uStack_88;
    int aiStack_84 [3];
    uchar auStack_78 [64];
    uint64_t uStack_38;
    
    uStack_38 = global.hTemplateFile.0x180327f38 ^ auStack_b8;
    if (in_stack_00000028 != NULL) {
        if (arg1 == 0xffffffffffffffff) {
            arg1 = global.0x18032f468;
        }
        if (arg1 != 0) {
            uVar2 = arg2 >> 0x1f;
            (*_sym.imp.USER32.dll_wsprintfW)(auStack_78,0x1802dd198,(arg2 ^ uVar2) - uVar2);
            if (*(arg1 + 0x418) != 0) {
                puStack_90 = &uStack_88;
                uVar2 = arg4;
                aiStack_84[0] = 3;
                iStack_98 = arg3;
                uStack_88 = uVar2;
                iVar1 = (*_sym.imp.ADVAPI32.dll_RegQueryValueExW)(*(arg1 + 0x418),auStack_78,0,aiStack_84);
                if ((iVar1 != 0xea) && ((iVar1 != 0 || (aiStack_84[0] != 3)))) {
                    uStack_88 = 0;
                }
                if (uStack_88 < uVar2) {
                    sub.VCRUNTIME140.dll_memset(uStack_88 + arg3,0,uVar2 - uStack_88);
                }
                *in_stack_00000028 = uStack_88;
            }
        }
    }
    fcn.1802a2a80(uStack_38 ^ auStack_b8);
    return;
}

