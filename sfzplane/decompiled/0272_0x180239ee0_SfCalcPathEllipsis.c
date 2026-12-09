
void sym.sfzplane_x64.dll_SfCalcPathEllipsis(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    uchar auStack_a98 [32];
    uint uStack_a78;
    uchar auStack_a68 [2608];
    uint64_t uStack_38;
    
    uStack_38 = global.hTemplateFile.0x180327f38 ^ auStack_a98;
    (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(auStack_a68,0x514,arg2,0xffffffffffffffff);
    uStack_a78 = arg4;
    sym.sfzplane_x64.dll_SfCalcPathEllipsisEx(arg1,auStack_a68,arg2,arg3);
    fcn.1802a2a80(uStack_38 ^ auStack_a98);
    return;
}

