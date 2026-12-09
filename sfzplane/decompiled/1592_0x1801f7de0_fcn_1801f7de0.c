
void fcn.1801f7de0(void)

{
    int iVar1;
    uint32_t uVar2;
    uchar auStack_2f8 [32];
    HANDLE *pHStack_2d8;
    ulong uStack_2d0;
    ulong uStack_2c8;
    ulong uStack_2b8;
    ulong uStack_2b0;
    HANDLE aHStack_2a8 [2];
    uint uStack_298;
    uint uStack_294;
    uchar *puStack_290;
    ulong uStack_278;
    ulong uStack_268;
    uchar auStack_228 [528];
    uint64_t uStack_18;
    
    uStack_18 = global.hTemplateFile.0x180327f38 ^ auStack_2f8;
    uStack_2b8 = 0;
    if ((global.0x18032f238 == 0) && (global.hActCtx.0x1803253b0 == 0xffffffffffffffff)) {
        uStack_2c8 = 0;
        uStack_2d0 = 0x10;
        pHStack_2d8 = aHStack_2a8;
        iVar1 = (*_sym.imp.KERNEL32.dll_QueryActCtxW)(0x80000010,&global.hActCtx.0x1803253b0,0,1);
        if (iVar1 != 0) {
            if (aHStack_2a8[0] == 0) {
                iVar1 = (*_sym.imp.KERNEL32.dll_GetModuleHandleExW)(6,&global.hActCtx.0x1803253b0,&uStack_2b0);
                if ((iVar1 == 0) ||
                   (uVar2 = (*_sym.imp.KERNEL32.dll_GetModuleFileNameW)(uStack_2b0,auStack_228,0x105), uVar2 == 0))
                goto code_r0x0001801f7f91;
                if (0x104 < uVar2) {
                    (*_sym.imp.KERNEL32.dll_SetLastError)(0x6f);
                    goto code_r0x0001801f7f91;
                }
                uStack_298 = 0x38;
                uStack_294 = 0x88;
                puStack_290 = auStack_228;
                uStack_278 = 3;
                uStack_268 = uStack_2b0;
                aHStack_2a8[0] = (*_sym.imp.KERNEL32.dll_CreateActCtxW)(&uStack_298);
                if (aHStack_2a8[0] == 0xffffffffffffffff) {
                    iVar1 = (*_sym.imp.KERNEL32.dll_GetLastError)();
                    if ((3 < iVar1 - 0x714U) && (1 < iVar1 - 2U)) goto code_r0x0001801f7f91;
                    aHStack_2a8[0] = 0;
                }
                global.0x18032f240 = 1;
            }
            global.hActCtx.0x1803253b0 = aHStack_2a8[0];
            iVar1 = (*_sym.imp.KERNEL32.dll_ActivateActCtx)(aHStack_2a8[0],&uStack_2b8);
            if (iVar1 != 0) {
                uStack_298 = 0x70;
                pHStack_2d8 = &uStack_298;
                iVar1 = (*_sym.imp.KERNEL32.dll_FindActCtxSectionStringW)(0,0,2,L"Comctl32.dll");
                if (iVar1 != 0) {
                    (*_sym.imp.KERNEL32.dll_LoadLibraryW)(L"Comctl32.dll");
                }
                (*_sym.imp.KERNEL32.dll_DeactivateActCtx)(0,uStack_2b8);
            }
        }
    }
code_r0x0001801f7f91:
    fcn.1802a2a80(uStack_18 ^ auStack_2f8);
    return;
}

