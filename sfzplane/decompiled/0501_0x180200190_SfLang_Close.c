
ulong sym.sfzplane_x64.dll_SfLang_Close(LPCRITICAL_SECTION lpCriticalSection)

{
    ulong uVar1;
    uint in_register_0000000c;
    int64_t *piVar2;
    
    piVar2 = CONCAT44(in_register_0000000c,lpCriticalSection);
    if (piVar2 != NULL) {
        if (piVar2[0x42] != 0) {
            (*_sym.imp.KERNEL32.dll_DeleteCriticalSection)(piVar2 + 0x43);
            *(piVar2 + 0x42) = 0;
        }
        if ((piVar2[0x4c] != 0) && (piVar2[0x4c] != *piVar2)) {
            (*_sym.imp.KERNEL32.dll_FreeLibrary)();
        }
        if (piVar2[0x4a] != 0) {
            uVar1 = (*_sym.imp.KERNEL32.dll_GlobalHandle)();
            (*_sym.imp.KERNEL32.dll_GlobalUnlock)(uVar1);
            uVar1 = (*_sym.imp.KERNEL32.dll_GlobalHandle)(piVar2[0x4a]);
            (*_sym.imp.KERNEL32.dll_GlobalFree)(uVar1);
        }
        if (piVar2[0x4f] != 0) {
            sym.sfzplane_x64.dll_SfList_Destroy(piVar2[0x4f]);
        }
        (*_sym.imp.api_ms_win_crt_heap_l1_1_0.dll_free)(piVar2);
    }
    return 0;
}

