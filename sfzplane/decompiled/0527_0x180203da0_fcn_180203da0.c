
void fcn.180203da0(DWORD arg1,uint64_t arg2,int64_t arg3,int64_t arg4)

{
    int iVar1;
    uint in_register_0000000c;
    int64_t in_stack_00000028;
    uint in_stack_00000030;
    ulong in_stack_00000038;
    uchar auStack_2a8 [32];
    ulong uStack_288;
    ulong uStack_280;
    ulong uStack_278;
    ulong *puStack_270;
    ulong uStack_268;
    ulong auStack_258 [2];
    int aiStack_248 [132];
    uint64_t uStack_38;
    
    uStack_280 = CONCAT44(in_register_0000000c,arg1);
    uStack_38 = global.hTemplateFile.0x180327f38 ^ auStack_2a8;
    uStack_288._4_4_ = in_stack_00000038 >> 0x20;
    if ((arg2 >> 0x14 & 0xfff) == 0) {
        sym.sfzplane_x64.dll_SfCchPrintF(aiStack_248,0x104,0,L"Software\\%s\\%s\\Lang");
    }
    else {
        uStack_278 = CONCAT44(uStack_278._4_4_,arg2 >> 0x14) & 0xffffffff00000fff;
        sym.sfzplane_x64.dll_SfCchPrintF(aiStack_248,0x104,0,L"Software\\%s\\%s\\%d\\Lang");
    }
    uStack_268 = 0;
    puStack_270 = auStack_258;
    uStack_278 = 0;
    uStack_280._0_4_ = 0x20006;
    uStack_288 = uStack_288._4_4_ << 0x20;
    iVar1 = (*_sym.imp.ADVAPI32.dll_RegCreateKeyExW)(0xffffffff80000001,aiStack_248,0,0);
    if (iVar1 == 0) {
        uStack_280._0_4_ = in_stack_00000030;
        uStack_288 = in_stack_00000028;
        (*_sym.imp.ADVAPI32.dll_RegSetValueExW)(auStack_258[0],arg3,0,arg4 & 0xffffffff);
        (*_sym.imp.ADVAPI32.dll_RegCloseKey)(auStack_258[0]);
    }
    fcn.1802a2a80(uStack_38 ^ auStack_2a8);
    return;
}

