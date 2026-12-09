
void sym.sfzplane_x64.dll_SfGetMetricBinary(uint64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int iVar1;
    uint32_t uVar2;
    uchar auStack_a8 [32];
    int64_t iStack_88;
    uint32_t *puStack_80;
    uint32_t uStack_78;
    int aiStack_74 [3];
    uchar auStack_68 [64];
    uint64_t uStack_28;
    
    uStack_28 = global.hTemplateFile.0x180327f38 ^ auStack_a8;
    if (arg1 == 0xffffffffffffffff) {
        arg1 = global.0x18032f468;
    }
    if (arg1 != 0) {
        uVar2 = arg2 >> 0x1f;
        (*_sym.imp.USER32.dll_wsprintfW)(auStack_68,0x1802dd198,(arg2 ^ uVar2) - uVar2);
        if (*(arg1 + 0x418) != 0) {
            puStack_80 = &uStack_78;
            uVar2 = arg4;
            aiStack_74[0] = 3;
            iStack_88 = arg3;
            uStack_78 = uVar2;
            iVar1 = (*_sym.imp.ADVAPI32.dll_RegQueryValueExW)(*(arg1 + 0x418),auStack_68,0,aiStack_74);
            if ((iVar1 != 0) || (aiStack_74[0] != 3)) {
                uStack_78 = 0;
            }
            if (uStack_78 < uVar2) {
                sub.VCRUNTIME140.dll_memset(uStack_78 + arg3,0,uVar2 - uStack_78);
            }
            goto code_r0x0001802760a2;
        }
    }
    sub.VCRUNTIME140.dll_memset(arg3,0,arg4 & 0xffffffff);
code_r0x0001802760a2:
    fcn.1802a2a80(uStack_28 ^ auStack_a8);
    return;
}

