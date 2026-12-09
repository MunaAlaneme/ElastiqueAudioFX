
void sym.sfzplane_x64.dll_SfGetModuleFileName(HMODULE hModule,int64_t arg2,int64_t arg3)

{
    int iVar1;
    uint32_t uVar2;
    uint32_t uVar3;
    uchar auStack_258 [32];
    uchar auStack_238 [528];
    uint64_t uStack_28;
    
    uStack_28 = global.hTemplateFile.0x180327f38 ^ auStack_258;
    uVar3 = arg3;
    *arg2 = 0;
    iVar1 = (*_sym.imp.KERNEL32.dll_GetModuleFileNameW)(hModule,auStack_238,0x104);
    if (((iVar1 != 0) &&
        (((uVar2 = (*_sym.imp.KERNEL32.dll_GetLongPathNameW)(auStack_238,arg2,arg3 & 0xffffffff), uVar3 < uVar2 ||
          (uVar2 == 0)) && (auStack_238 != arg2)))) && (0 < uVar3)) {
        (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(arg2,uVar3,auStack_238,0xffffffffffffffff);
    }
    fcn.1802a2a80(uStack_28 ^ auStack_258);
    return;
}

