
void sym.sfzplane_x64.dll_SfSetMetricMultiString(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    uint32_t uVar1;
    uchar auStack_98 [32];
    int64_t iStack_78;
    int iStack_70;
    uchar auStack_68 [64];
    uint64_t uStack_28;
    
    uStack_28 = global.hTemplateFile.0x180327f38 ^ auStack_98;
    if (arg1 - 1U < 0xfffffffffffffffe) {
        uVar1 = arg2 >> 0x1f;
        (*_sym.imp.USER32.dll_wsprintfW)(auStack_68,0x1802dd1a8,(arg2 ^ uVar1) - uVar1);
        if (*(arg1 + 0x418) != 0) {
            iStack_78 = arg3;
            iStack_70 = arg4 * 2;
            (*_sym.imp.ADVAPI32.dll_RegSetValueExW)(*(arg1 + 0x418),auStack_68,0,7);
        }
    }
    fcn.1802a2a80(uStack_28 ^ auStack_98);
    return;
}

