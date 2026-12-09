
void sym.sfzplane_x64.dll_SfSetMetricBinary(int64_t arg1,int64_t arg2,int *arg3,int64_t arg4)

{
    uint32_t uVar1;
    uchar auStack_98 [32];
    int *piStack_78;
    uint uStack_70;
    uchar auStack_68 [64];
    uint64_t uStack_28;
    
    uStack_28 = global.hTemplateFile.0x180327f38 ^ auStack_98;
    if (arg1 - 1U < 0xfffffffffffffffe) {
        uVar1 = arg2 >> 0x1f;
        (*_sym.imp.USER32.dll_wsprintfW)(auStack_68,0x1802dd198,(arg2 ^ uVar1) - uVar1);
        if (*(arg1 + 0x418) != 0) {
            uStack_70 = arg4;
            piStack_78 = arg3;
            (*_sym.imp.ADVAPI32.dll_RegSetValueExW)(*(arg1 + 0x418),auStack_68,0,3);
        }
    }
    fcn.1802a2a80(uStack_28 ^ auStack_98);
    return;
}

