
void method.CTransformOutputPin.2.virtual_32_24(int64_t arg1,ulong noname_1,int64_t arg2)

{
    int iVar1;
    uchar auStack_68 [32];
    uint uStack_48;
    uint uStack_44;
    uint uStack_40;
    uint uStack_3c;
    ulong uStack_38;
    uint uStack_28;
    uint uStack_24;
    uint uStack_20;
    uint uStack_1c;
    ulong uStack_18;
    uint64_t uStack_10;
    
    uStack_10 = global.hTemplateFile.0x180327f38 ^ auStack_68;
    uStack_48 = *arg2;
    uStack_44 = *(arg2 + 4);
    uStack_40 = *(arg2 + 8);
    uStack_3c = *(arg2 + 0xc);
    uStack_38 = *(arg2 + 0x10);
    uStack_28 = uStack_48;
    uStack_24 = uStack_44;
    uStack_20 = uStack_40;
    uStack_1c = uStack_3c;
    uStack_18 = uStack_38;
    iVar1 = (**(**(arg1 + 200) + 0x80))(*(arg1 + 200),&uStack_48);
    if (iVar1 == 1) {
        fcn.1802ab020(*(*(arg1 + 200) + 0xd8),&uStack_28);
    }
    fcn.1802a2a80(uStack_10 ^ auStack_68);
    return;
}

