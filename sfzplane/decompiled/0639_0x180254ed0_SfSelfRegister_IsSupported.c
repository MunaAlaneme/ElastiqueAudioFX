
void sym.sfzplane_x64.dll_SfSelfRegister_IsSupported(int64_t arg1)

{
    BOOL BVar1;
    DWORD dwLen;
    ulong uVar2;
    LPVOID lpData;
    unkbyte7 extraout_RAX;
    unkbyte7 extraout_RAX_00;
    uchar auStack_158 [32];
    int aiStack_138 [2];
    ushort *puStack_130;
    uchar auStack_128 [16];
    uchar auStack_118 [256];
    uint64_t uStack_18;
    
    uStack_18 = global.hTemplateFile.0x180327f38 ^ auStack_158;
    dwLen = sub.VERSION.dll_GetFileVersionInfoSizeW(arg1,auStack_128);
    if (dwLen != 0) {
        uVar2 = (*_sym.imp.KERNEL32.dll_GlobalAlloc)(0x42);
        lpData = (*_sym.imp.KERNEL32.dll_GlobalLock)(uVar2);
        if (lpData != 0) {
            BVar1 = sub.VERSION.dll_GetFileVersionInfoW(arg1,0,dwLen,lpData);
            if (CONCAT71(extraout_RAX,BVar1) != 0) {
                BVar1 = sub.VERSION.dll_VerQueryValueW(lpData,-0x7fd339a0,&puStack_130,aiStack_138);
                if ((CONCAT71(extraout_RAX_00,BVar1) != 0) && (aiStack_138[0] != 0)) {
                    (*_sym.imp.USER32.dll_wsprintfW)
                              (auStack_118,L"\\StringFileInfo\\%04hX%04hX\\OLESelfRegister",*puStack_130,
                               puStack_130[1]);
                    sub.VERSION.dll_VerQueryValueW(lpData,auStack_118,&puStack_130,aiStack_138);
                }
            }
            uVar2 = (*_sym.imp.KERNEL32.dll_GlobalHandle)(lpData);
            (*_sym.imp.KERNEL32.dll_GlobalUnlock)(uVar2);
            uVar2 = (*_sym.imp.KERNEL32.dll_GlobalHandle)(lpData);
            (*_sym.imp.KERNEL32.dll_GlobalFree)(uVar2);
        }
    }
    fcn.1802a2a80(uStack_18 ^ auStack_158);
    return;
}

