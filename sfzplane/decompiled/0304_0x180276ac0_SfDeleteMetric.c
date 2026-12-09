
void sym.sfzplane_x64.dll_SfDeleteMetric(uint64_t arg1,int64_t arg2,uint64_t arg3)

{
    uint32_t uVar1;
    ulong uVar2;
    int iVar3;
    uchar auStack_78 [32];
    uchar auStack_58 [64];
    uint64_t uStack_18;
    
    uStack_18 = global.hTemplateFile.0x180327f38 ^ auStack_78;
    if (arg1 == 0xffffffffffffffff) {
        arg1 = global.0x18032f468;
    }
    if (arg1 != 0) {
        uVar1 = arg2 >> 0x1f;
        iVar3 = arg3;
        if (iVar3 == 1) {
            uVar2 = 0x1802dd1a0;
        }
        else if (iVar3 == 3) {
            uVar2 = 0x1802dd198;
        }
        else if (iVar3 == 4) {
            uVar2 = 0x1802cd900;
        }
        else {
            uVar2 = 0x1802dd1a8;
        }
        (*_sym.imp.USER32.dll_wsprintfW)(auStack_58,uVar2,(arg2 ^ uVar1) - uVar1);
        if (*(arg1 + 0x418) != 0) {
            (*_sym.imp.ADVAPI32.dll_RegDeleteValueW)(*(arg1 + 0x418),auStack_58);
            fcn.1802a2a80(uStack_18 ^ auStack_78);
            return;
        }
    }
    fcn.1802a2a80(uStack_18 ^ auStack_78);
    return;
}

