
void sym.sfzplane_x64.dll_SfTextToLongLongToken(int64_t arg1,int64_t arg2)

{
    ulong uVar1;
    uchar auStack_b8 [32];
    uchar auStack_98 [128];
    uint64_t uStack_18;
    
    uStack_18 = global.hTemplateFile.0x180327f38 ^ auStack_b8;
    uVar1 = fcn.1802355a0(auStack_98,arg1,0x40,1);
    if (arg2 != 0) {
        *arg2 = uVar1;
    }
    (*_sym.imp.api_ms_win_crt_convert_l1_1_0.dll__wtoi64)(auStack_98);
    fcn.1802a2a80(uStack_18 ^ auStack_b8);
    return;
}

