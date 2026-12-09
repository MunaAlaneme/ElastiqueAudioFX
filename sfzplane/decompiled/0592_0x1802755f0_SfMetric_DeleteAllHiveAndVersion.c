
void sym.sfzplane_x64.dll_SfMetric_DeleteAllHiveAndVersion(int64_t arg1,uint64_t arg2,int64_t arg3)

{
    uchar auStack_268 [32];
    int64_t iStack_248;
    int64_t iStack_240;
    uint32_t uStack_238;
    int aiStack_228 [132];
    uint64_t uStack_18;
    
    uStack_18 = global.hTemplateFile.0x180327f38 ^ auStack_268;
    iStack_248 = arg3;
    iStack_240 = arg1;
    if ((arg2 >> 0x14 & 0xfff) == 0) {
        sym.sfzplane_x64.dll_SfCchPrintF(aiStack_228,0x104,0,L"Software\\%s\\%s");
    }
    else {
        uStack_238 = arg2 >> 0x14 & 0xfff;
        sym.sfzplane_x64.dll_SfCchPrintF(aiStack_228,0x104,0,L"Software\\%s\\%s\\%d");
    }
    sym.sfzplane_x64.dll_SfRegDeleteKey(0xffffffff80000002,aiStack_228);
    sym.sfzplane_x64.dll_SfRegDeleteKey(0xffffffff80000001,aiStack_228);
    fcn.1802a2a80(uStack_18 ^ auStack_268);
    return;
}

