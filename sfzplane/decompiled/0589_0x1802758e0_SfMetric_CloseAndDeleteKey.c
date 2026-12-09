
ulong sym.sfzplane_x64.dll_SfMetric_CloseAndDeleteKey(int64_t arg1)

{
    if (arg1 == 0) {
        return 0x80004005;
    }
    if (*(arg1 + 0x418) != 0) {
        (*_sym.imp.ADVAPI32.dll_RegCloseKey)();
    }
    if (*(arg1 + 0x208) != 0) {
        (*_sym.imp.ADVAPI32.dll_RegCloseKey)();
    }
    if (arg1 + 0x210 != NULL) {
        sym.sfzplane_x64.dll_SfRegDeleteKey(0xffffffff80000001,arg1 + 0x210);
    }
    (*_sym.imp.api_ms_win_crt_heap_l1_1_0.dll_free)(arg1);
    return 0;
}

