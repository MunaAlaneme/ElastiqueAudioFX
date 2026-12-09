
void sym.sfzplane_x64.dll_Internet_SendFeedback(int64_t arg1,int64_t arg2)

{
    int64_t iVar1;
    code *pcVar2;
    ulong uVar3;
    ulong uVar4;
    uchar auStack_418 [32];
    uchar *puStack_3f8;
    uint uStack_3f0;
    ulong uStack_3e8;
    ulong uStack_3e0;
    uint uStack_3d8;
    uint uStack_3d4;
    uchar *puStack_3d0;
    uchar *puStack_3c8;
    ulong uStack_3c0;
    ulong uStack_3b8;
    uchar auStack_3a8 [8];
    uchar *puStack_3a0;
    uint uStack_368;
    uint *puStack_360;
    uchar auStack_348 [254];
    uchar uStack_24a;
    uchar auStack_248 [254];
    uchar uStack_14a;
    uchar auStack_148 [254];
    uchar uStack_4a;
    uint64_t uStack_48;
    
    uStack_48 = global.hTemplateFile.0x180327f38 ^ auStack_418;
    iVar1 = fcn.1802070a0(0x1802d1c30);
    if (iVar1 != 0) {
        pcVar2 = (*_sym.imp.KERNEL32.dll_GetProcAddress)(iVar1);
        if (pcVar2 == NULL) {
            (*_sym.imp.KERNEL32.dll_FreeLibrary)(iVar1);
        }
        else {
            sub.VCRUNTIME140.dll_memset(auStack_3a8,0,0x60);
            uStack_3d8 = 0;
            uStack_3c0 = 0;
            uStack_3b8 = 0;
            if (str.http:__www.sonycreativesoftware.com_techsupport[0] == L'\0') {
                auStack_248[0] = 0;
            }
            else {
                uStack_3e0 = 0;
                puStack_3f8 = auStack_248;
                uStack_3e8 = 0;
                uStack_3f0 = 0xff;
                (*_sym.imp.KERNEL32.dll_WideCharToMultiByte)
                          (0,0,L"http://www.sonycreativesoftware.com/techsupport",0xffffffff);
            }
            uStack_14a = 0;
            if (str.http:__www.sonycreativesoftware.com_techsupport[0] == L'\0') {
                auStack_148[0] = 0;
            }
            else {
                uStack_3e0 = 0;
                puStack_3f8 = auStack_148;
                uStack_3e8 = 0;
                uStack_3f0 = 0xff;
                (*_sym.imp.KERNEL32.dll_WideCharToMultiByte)
                          (0,0,L"http://www.sonycreativesoftware.com/techsupport",0xffffffff);
            }
            uStack_4a = 0;
            if (*arg2 == 0) {
                auStack_348[0] = 0;
            }
            else {
                uStack_3e0 = 0;
                puStack_3f8 = auStack_348;
                uStack_3e8 = 0;
                uStack_3f0 = 0xff;
                (*_sym.imp.KERNEL32.dll_WideCharToMultiByte)(0,0,arg2,0xffffffff);
            }
            puStack_3a0 = auStack_348;
            puStack_3d0 = auStack_248;
            uStack_24a = 0;
            puStack_3c8 = auStack_148;
            puStack_360 = &uStack_3d8;
            uStack_3d4 = 1;
            uStack_368 = 1;
            uVar3 = sym.sfzplane_x64.dll_SfLoadCursor(global.0x18032f470,0x7f02);
            uVar3 = (*_sym.imp.USER32.dll_SetCursor)(uVar3);
            (*_sym.imp.USER32.dll_EnableWindow)(arg1,0);
            (*_sym.imp.USER32.dll_SetCapture)(arg1);
            (*_sym.imp.USER32.dll_SetFocus)(0);
            puStack_3f8 = puStack_3f8 & 0xffffffff00000000;
            (*pcVar2)(0,arg1,auStack_3a8,9);
            (*_sym.imp.USER32.dll_ReleaseCapture)();
            (*_sym.imp.USER32.dll_EnableWindow)(arg1,1);
            uVar4 = (*_sym.imp.USER32.dll_GetDesktopWindow)();
            (*_sym.imp.USER32.dll_SetActiveWindow)(uVar4);
            (*_sym.imp.USER32.dll_SetActiveWindow)(arg1);
            (*_sym.imp.USER32.dll_SetFocus)(arg1);
            (*_sym.imp.KERNEL32.dll_FreeLibrary)(iVar1);
            (*_sym.imp.USER32.dll_SetCursor)(uVar3);
        }
    }
    fcn.1802a2a80(uStack_48 ^ auStack_418);
    return;
}

