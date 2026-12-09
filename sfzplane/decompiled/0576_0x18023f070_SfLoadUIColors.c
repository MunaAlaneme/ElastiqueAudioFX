
void sym.sfzplane_x64.dll_SfLoadUIColors(int64_t arg1,int64_t arg2)

{
    uint32_t uVar1;
    int iVar2;
    uint32_t uVar3;
    ulong *puVar4;
    int64_t iVar5;
    uint64_t arg2_00;
    uchar auStack_368 [32];
    uint uStack_348;
    int64_t iStack_340;
    int aiStack_338 [64];
    uchar auStack_238 [528];
    uint64_t uStack_28;
    
    uStack_28 = global.hTemplateFile.0x180327f38 ^ auStack_368;
    iVar2 = sym.sfzplane_x64.dll_SfDoesFileExist(arg1,0);
    if (iVar2 != 0) {
        if ((arg2 == 0) || (*arg2 == 0)) {
            arg2 = L"colors";
        }
        (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(auStack_238,0x104,arg2,0xffffffffffffffff);
        puVar4 = 0x1802cec78;
        iVar5 = 0x1e;
        do {
            uVar1 = *(puVar4 + -1);
            if (uVar1 < 0x1f) {
                uVar3 = (*_sym.imp.USER32.dll_GetSysColor)(uVar1);
                uStack_348 = 0x80;
                arg2_00 = uVar3;
                iStack_340 = arg1;
                iVar2 = (*_sym.imp.KERNEL32.dll_GetPrivateProfileStringW)(auStack_238,*puVar4,0,aiStack_338);
                if (iVar2 != 0) {
                    uVar3 = sym.sfzplane_x64.dll_SfTextToColorrefTokenEx(aiStack_338,arg2_00,0);
                    arg2_00 = uVar3;
                }
                sym.sfzplane_x64.dll_SfSetUIColor(uVar1,arg2_00);
            }
            puVar4 = puVar4 + 2;
            iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
    }
    fcn.1802a2a80(uStack_28 ^ auStack_368);
    return;
}

