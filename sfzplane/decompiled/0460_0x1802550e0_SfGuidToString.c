
void sym.sfzplane_x64.dll_SfGuidToString(int64_t arg1,int64_t arg2,int64_t arg3)

{
    uchar auVar1 [16];
    uchar auStack_f8 [32];
    uint32_t uStack_d8;
    uint32_t uStack_d0;
    uint32_t uStack_c8;
    uint32_t uStack_c0;
    uint32_t uStack_b8;
    uint32_t uStack_b0;
    uint32_t uStack_a8;
    uint32_t uStack_a0;
    uchar auStack_98 [80];
    uint64_t uStack_48;
    
    uStack_48 = global.hTemplateFile.0x180327f38 ^ auStack_f8;
    auVar1 = *arg1;
    uStack_d0 = auVar1[9] | auVar1._8_2_ << 8;
    uStack_a0 = auVar1[0xf];
    uStack_a8 = auVar1[0xe];
    uStack_b0 = auVar1[0xd];
    uStack_b8 = auVar1[0xc];
    uStack_c0 = auVar1[0xb];
    uStack_c8 = auVar1[10];
    uStack_d8 = auVar1._6_2_;
    (*_sym.imp.USER32.dll_wsprintfW)
              (auStack_98,L"%08x-%04x-%04x-%04x-%02x%02x%02x%02x%02x%02x",auVar1._0_8_,auVar1._4_2_);
    if (0 < arg3) {
        (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(arg2,arg3,auStack_98,0xffffffffffffffff);
    }
    fcn.1802a2a80(uStack_48 ^ auStack_f8);
    return;
}

