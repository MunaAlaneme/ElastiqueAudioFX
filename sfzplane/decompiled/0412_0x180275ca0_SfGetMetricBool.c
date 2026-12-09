
void sym.sfzplane_x64.dll_SfGetMetricBool(uint64_t arg1,int64_t arg2,int64_t arg3)

{
    uint32_t uVar1;
    uchar auStack_98 [32];
    uchar *puStack_78;
    int *piStack_70;
    int aiStack_68 [2];
    uchar auStack_60 [8];
    uchar auStack_58 [64];
    uint64_t uStack_18;
    
    uStack_18 = global.hTemplateFile.0x180327f38 ^ auStack_98;
    if (arg1 == 0xffffffffffffffff) {
        arg1 = global.0x18032f468;
    }
    if (arg1 != 0) {
        uVar1 = arg2 >> 0x1f;
        (*_sym.imp.USER32.dll_wsprintfW)(auStack_58,0x1802cd900,(arg2 ^ uVar1) - uVar1);
        if (*(arg1 + 0x418) != 0) {
            piStack_70 = aiStack_68 + 1;
            aiStack_68[1] = 4;
            puStack_78 = auStack_60;
            aiStack_68[0] = 4;
            (*_sym.imp.ADVAPI32.dll_RegQueryValueExW)(*(arg1 + 0x418),auStack_58,0,aiStack_68);
        }
    }
    fcn.1802a2a80(uStack_18 ^ auStack_98);
    return;
}

