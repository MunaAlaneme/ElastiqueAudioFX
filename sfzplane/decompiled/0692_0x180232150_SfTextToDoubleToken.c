
void sym.sfzplane_x64.dll_SfTextToDoubleToken(int64_t arg1,int64_t arg2,int64_t arg3)

{
    ulong uVar1;
    uchar auStack_c8 [32];
    uchar auStack_a8 [16];
    uchar auStack_98 [128];
    uint64_t uStack_18;
    
    uStack_18 = global.hTemplateFile.0x180327f38 ^ auStack_c8;
    uVar1 = fcn.1802355a0(auStack_98,arg1,0x40,arg3 & 0xffffffff);
    (*_sym.imp.api_ms_win_crt_convert_l1_1_0.dll_wcstod)(auStack_98,auStack_a8);
    if (arg2 != 0) {
        *arg2 = uVar1;
    }
    fcn.1802a2a80(uStack_18 ^ auStack_c8);
    return;
}

