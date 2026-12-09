
void method.CSfZPlanePropPage.virtual_48(int64_t arg1,int64_t arg2)

{
    uint uVar1;
    int64_t iVar2;
    int64_t iVar3;
    void *s1;
    size_t n;
    uchar auStack_468 [32];
    ulong uStack_448;
    uint uStack_440;
    int16_t aiStack_438 [256];
    uchar auStack_238 [528];
    uint64_t uStack_28;
    
    uStack_28 = global.hTemplateFile.0x180327f38 ^ auStack_468;
    if (arg2 != 0) {
        fcn.1802af370(aiStack_438,*(arg1 + 0x3c));
        iVar3 = -1;
        do {
            iVar2 = iVar3 + 1;
            iVar3 = iVar3 + 1;
        } while (aiStack_438[iVar2] != 0);
        n = iVar3 * 2 + 2;
        s1 = (*_sym.imp.ole32.dll_CoTaskMemAlloc)(n);
        if (s1 != NULL) {
            sub.VCRUNTIME140.dll_memcpy(s1,aiStack_438,n);
            iVar3 = (*_sym.imp.ole32.dll_CoTaskMemAlloc)(0x410);
            if (iVar3 == 0) {
                (*_sym.imp.ole32.dll_CoTaskMemFree)(s1);
            }
            else {
                uStack_440 = 0;
                uStack_448 = 0;
                sym.sfzplane_x64.dll_SfHelp_CreateHelpFilePathEX(1,global.hModule.0x18032f460,auStack_238,0x104);
                sym.sfzplane_x64.dll_SfHelp_SetHelpFilePath(1,auStack_238);
                (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(iVar3,0x104,auStack_238,0xffffffffffffffff);
                *arg2 = 0x30;
                *(arg2 + 8) = s1;
                *(arg2 + 0x18) = 0;
                *(arg2 + 0x20) = iVar3;
                uVar1 = *(arg1 + 0xa0);
                *(arg2 + 0x10) = 0x230;
                *(arg2 + 0x28) = uVar1;
                *(arg2 + 0x14) = 0x10e;
                fcn.1802af3f0(*(arg1 + 0x40),0x1802afdf0,0,arg2 + 0x10);
            }
        }
    }
    fcn.1802a2a80(uStack_28 ^ auStack_468);
    return;
}

