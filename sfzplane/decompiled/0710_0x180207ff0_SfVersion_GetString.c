
void sym.sfzplane_x64.dll_SfVersion_GetString(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    BOOL BVar1;
    DWORD dwLen;
    ulong uVar2;
    LPVOID lpData;
    unkbyte7 extraout_RAX;
    unkbyte7 extraout_RAX_00;
    unkbyte7 extraout_RAX_01;
    uchar auStack_1a8 [32];
    uint32_t uStack_188;
    uint32_t uStack_180;
    int64_t iStack_178;
    int iStack_168;
    uchar auStack_164 [4];
    uint16_t *puStack_160;
    LPVOID aLStack_158 [2];
    int aiStack_148 [64];
    uint64_t uStack_48;
    
    uStack_48 = global.hTemplateFile.0x180327f38 ^ auStack_1a8;
    dwLen = sub.VERSION.dll_GetFileVersionInfoSizeW(arg1,auStack_164);
    if (dwLen != 0) {
        uVar2 = (*_sym.imp.KERNEL32.dll_GlobalAlloc)(0x42);
        lpData = (*_sym.imp.KERNEL32.dll_GlobalLock)(uVar2);
        if (lpData != 0) {
            BVar1 = sub.VERSION.dll_GetFileVersionInfoW(arg1,0,dwLen,lpData);
            if (CONCAT71(extraout_RAX,BVar1) != 0) {
                BVar1 = sub.VERSION.dll_VerQueryValueW(lpData,-0x7fd339a0,&puStack_160,&iStack_168);
                if ((CONCAT71(extraout_RAX_00,BVar1) != 0) && (iStack_168 != 0)) {
                    uStack_180 = puStack_160[1];
                    uStack_188 = *puStack_160;
                    iStack_178 = arg2;
                    sym.sfzplane_x64.dll_SfCchPrintF(aiStack_148,0x80,0,L"\\StringFileInfo\\%04hX%04hX\\%s");
                    BVar1 = sub.VERSION.dll_VerQueryValueW(lpData,aiStack_148,aLStack_158,&iStack_168);
                    if ((CONCAT71(extraout_RAX_01,BVar1) != 0) && (0 < arg4)) {
                        (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)
                                  (arg3,arg4,aLStack_158[0],0xffffffffffffffff);
                    }
                }
            }
            uVar2 = (*_sym.imp.KERNEL32.dll_GlobalHandle)(lpData);
            (*_sym.imp.KERNEL32.dll_GlobalUnlock)(uVar2);
            uVar2 = (*_sym.imp.KERNEL32.dll_GlobalHandle)(lpData);
            (*_sym.imp.KERNEL32.dll_GlobalFree)(uVar2);
        }
    }
    fcn.1802a2a80(uStack_48 ^ auStack_1a8);
    return;
}

