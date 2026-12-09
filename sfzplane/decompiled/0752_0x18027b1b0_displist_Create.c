
ulong * sym.sfzplane_x64.dll_displist_Create(void)

{
    ulong *puVar1;
    ulong *puVar2;
    
    puVar1 = (*_sym.imp.api_ms_win_crt_heap_l1_1_0.dll_calloc)(1);
    if (puVar1 != NULL) {
        *puVar1 = 0;
        puVar1[1] = 0;
        puVar2 = (*_sym.imp.api_ms_win_crt_heap_l1_1_0.dll_calloc)(1,0x20);
        puVar1[1] = puVar2;
        if (puVar2 != NULL) {
            *puVar2 = 0;
            puVar2[1] = 0;
            puVar2[2] = 0;
            puVar2[3] = 0;
            *puVar1 = 2;
            *puVar1[1] = 1;
            *(puVar1[1] + 8) = 0;
            *(puVar1[1] + 0x10) = 8;
            *(puVar1[1] + 0x18) = 0;
            return puVar1;
        }
        (*_sym.imp.api_ms_win_crt_heap_l1_1_0.dll_free)(puVar1);
    }
    return NULL;
}

