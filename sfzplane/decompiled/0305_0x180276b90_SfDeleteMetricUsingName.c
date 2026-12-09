
void sym.sfzplane_x64.dll_SfDeleteMetricUsingName(uint64_t arg1,int64_t arg2,uint64_t arg3)

{
    ulong uVar1;
    int iVar2;
    uchar auStack_78 [32];
    uchar auStack_58 [64];
    uint64_t uStack_18;
    
    uStack_18 = global.hTemplateFile.0x180327f38 ^ auStack_78;
    if (arg1 == 0xffffffffffffffff) {
        arg1 = global.0x18032f468;
    }
    if (arg1 != 0) {
        iVar2 = arg3;
        if (iVar2 == 1) {
            uVar1 = 0x1802dd1a0;
        }
        else if (iVar2 == 3) {
            uVar1 = 0x1802dd198;
        }
        else if (iVar2 == 4) {
            uVar1 = 0x1802cd900;
        }
        else {
            uVar1 = 0x1802dd1a8;
        }
        (*_sym.imp.USER32.dll_wsprintfW)(auStack_58,uVar1,0);
        if (*(arg1 + 0x418) != 0) {
            (*_sym.imp.ADVAPI32.dll_RegDeleteValueW)(*(arg1 + 0x418),arg2);
        }
    }
    fcn.1802a2a80(uStack_18 ^ auStack_78);
    return;
}

