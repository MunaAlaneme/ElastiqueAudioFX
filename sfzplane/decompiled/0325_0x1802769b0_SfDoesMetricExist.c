
void sym.sfzplane_x64.dll_SfDoesMetricExist(uint64_t arg1,int64_t arg2,int64_t arg3)

{
    uint32_t uVar1;
    ulong uVar2;
    int iVar3;
    uchar auStack_98 [32];
    uchar *puStack_78;
    int *piStack_70;
    uchar auStack_68 [4];
    int aiStack_64 [3];
    uchar auStack_58 [64];
    uint64_t uStack_18;
    
    uStack_18 = global.hTemplateFile.0x180327f38 ^ auStack_98;
    iVar3 = arg3;
    if (arg1 == 0xffffffffffffffff) {
        arg1 = global.0x18032f468;
    }
    if (arg1 != 0) {
        uVar1 = arg2 >> 0x1f;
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
            piStack_70 = aiStack_64 + 1;
            aiStack_64[1] = 1;
            puStack_78 = auStack_68;
            aiStack_64[0] = iVar3;
            (*_sym.imp.ADVAPI32.dll_RegQueryValueExW)(*(arg1 + 0x418),auStack_58,0,aiStack_64);
        }
    }
    fcn.1802a2a80(uStack_18 ^ auStack_98);
    return;
}

