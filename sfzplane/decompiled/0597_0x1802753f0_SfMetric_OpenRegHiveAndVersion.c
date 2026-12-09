
void sym.sfzplane_x64.dll_SfMetric_OpenRegHiveAndVersion(int64_t arg1,int64_t arg2,uint64_t arg3,int64_t arg4)

{
    int64_t in_stack_00000028;
    uchar auStack_278 [32];
    int64_t iStack_258;
    int64_t iStack_250;
    uint32_t uStack_248;
    int aiStack_238 [132];
    uint64_t uStack_28;
    
    uStack_28 = global.hTemplateFile.0x180327f38 ^ auStack_278;
    iStack_258 = arg4;
    iStack_250 = arg2;
    if ((arg3 >> 0x14 & 0xfff) == 0) {
        sym.sfzplane_x64.dll_SfCchPrintF(aiStack_238,0x104,0,L"Software\\%s\\%s\\Metrics");
    }
    else {
        uStack_248 = arg3 >> 0x14 & 0xfff;
        sym.sfzplane_x64.dll_SfCchPrintF(aiStack_238,0x104,0,L"Software\\%s\\%s\\%d\\Metrics");
    }
    sym.sfzplane_x64.dll_SfMetric_OpenAppVersion(arg1,aiStack_238,in_stack_00000028);
    fcn.1802a2a80(uStack_28 ^ auStack_278);
    return;
}

