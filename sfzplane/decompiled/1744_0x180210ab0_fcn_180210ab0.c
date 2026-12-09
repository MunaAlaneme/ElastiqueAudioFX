
void fcn.180210ab0(int64_t arg1,int64_t arg2,int64_t arg3,int *arg4)

{
    uchar auStack_78 [32];
    int iStack_58;
    int iStack_48;
    int iStack_44;
    int iStack_40;
    int iStack_3c;
    int iStack_38;
    int iStack_34;
    int iStack_30;
    int iStack_2c;
    uint64_t uStack_28;
    
    uStack_28 = global.hTemplateFile.0x180327f38 ^ auStack_78;
    if (*(arg1 + 8) != 0) {
        iStack_48 = *arg4;
        iStack_44 = arg4[1];
        iStack_40 = arg4[2];
        iStack_3c = arg4[3];
        (*_sym.imp.USER32.dll_MapWindowPoints)(arg3,*(arg1 + 8),&iStack_48,2);
        iStack_38 = iStack_48;
        iStack_34 = iStack_44;
        iStack_30 = iStack_40;
        iStack_2c = iStack_3c;
        iStack_58 = arg4[1] - iStack_44;
        fcn.180210880(arg1,arg2,&iStack_38,*arg4 - iStack_48);
    }
    fcn.1802a2a80(uStack_28 ^ auStack_78);
    return;
}

