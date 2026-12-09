
void sym.sfzplane_x64.dll_displist_Destroy(int64_t arg1)

{
    if (arg1 != 0) {
        sym.sfzplane_x64.dll_displist_Free(arg1);
        if (*(arg1 + 8) != 0) {
            (*_sym.imp.api_ms_win_crt_heap_l1_1_0.dll_free)();
        }
        (*_sym.imp.api_ms_win_crt_heap_l1_1_0.dll_free)(arg1);
    }
    return;
}

