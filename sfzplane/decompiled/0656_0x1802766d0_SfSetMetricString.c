
void sym.sfzplane_x64.dll_SfSetMetricString(int64_t arg1,int64_t arg2,int64_t arg3)

{
    int64_t iVar1;
    uint32_t uVar2;
    uchar auStack_88 [32];
    int64_t iStack_68;
    int iStack_60;
    uchar auStack_58 [64];
    uint64_t uStack_18;
    
    uStack_18 = global.hTemplateFile.0x180327f38 ^ auStack_88;
    if (arg1 - 1U < 0xfffffffffffffffe) {
        uVar2 = arg2 >> 0x1f;
        (*_sym.imp.USER32.dll_wsprintfW)(auStack_58,0x1802dd1a0,(arg2 ^ uVar2) - uVar2);
        if (*(arg1 + 0x418) != 0) {
            if (arg3 == 0) {
                iVar1 = 0;
            }
            else {
                iVar1 = -1;
                do {
                    iVar1 = iVar1 + 1;
                } while (*(arg3 + iVar1 * 2) != 0);
            }
            iStack_60 = iVar1 * 2 + 2;
            iStack_68 = arg3;
            (*_sym.imp.ADVAPI32.dll_RegSetValueExW)(*(arg1 + 0x418),auStack_58,0,1);
        }
    }
    fcn.1802a2a80(uStack_18 ^ auStack_88);
    return;
}

