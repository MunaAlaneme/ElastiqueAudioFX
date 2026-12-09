
void sym.sfzplane_x64.dll_SfSetMetric(uint64_t arg1,int64_t arg2,int64_t arg3)

{
    uint32_t uVar1;
    uchar auStack_98 [32];
    uint *puStack_78;
    uint uStack_70;
    uint auStack_68 [4];
    uchar auStack_58 [64];
    uint64_t uStack_18;
    
    uStack_18 = global.hTemplateFile.0x180327f38 ^ auStack_98;
    auStack_68[0] = arg3;
    if (arg1 == 0xffffffffffffffff) {
        arg1 = global.0x18032f468;
    }
    if (arg1 != 0) {
        uVar1 = arg2 >> 0x1f;
        (*_sym.imp.USER32.dll_wsprintfW)(auStack_58,0x1802cd900,(arg2 ^ uVar1) - uVar1);
        if (*(arg1 + 0x418) != 0) {
            puStack_78 = auStack_68;
            uStack_70 = 4;
            (*_sym.imp.ADVAPI32.dll_RegSetValueExW)(*(arg1 + 0x418),auStack_58,0,4);
        }
    }
    fcn.1802a2a80(uStack_18 ^ auStack_98);
    return;
}

