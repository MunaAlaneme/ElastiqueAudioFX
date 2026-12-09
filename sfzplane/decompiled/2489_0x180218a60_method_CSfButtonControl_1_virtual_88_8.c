
void method.CSfButtonControl.1.virtual_88_8(int64_t arg1,int64_t noname_1,int64_t arg2)

{
    int64_t arg1_00;
    uchar auStack_78 [32];
    int iStack_58;
    int iStack_48;
    int iStack_44;
    uint uStack_40;
    uint uStack_3c;
    int iStack_38;
    int iStack_34;
    uint uStack_30;
    uint uStack_2c;
    uint64_t uStack_28;
    
    arg1_00 = *(arg1 + -0x40);
    if (arg1_00 == 0) {
        return;
    }
    uStack_28 = global.hTemplateFile.0x180327f38 ^ auStack_78;
    if (*(arg1_00 + 8) != 0) {
        iStack_48 = *arg2;
        iStack_44 = *(arg2 + 4);
        uStack_40 = *(arg2 + 8);
        uStack_3c = *(arg2 + 0xc);
        (*_sym.imp.USER32.dll_MapWindowPoints)(*(arg1 + -0x38),*(arg1_00 + 8),&iStack_48,2);
        iStack_38 = iStack_48;
        iStack_34 = iStack_44;
        uStack_30 = uStack_40;
        uStack_2c = uStack_3c;
        iStack_58 = *(arg2 + 4) - iStack_44;
        fcn.180210880(arg1_00,noname_1,&iStack_38,*arg2 - iStack_48);
    }
    fcn.1802a2a80(uStack_28 ^ auStack_78);
    return;
}

