
void sym.sfzplane_x64.dll_Internet_MailFile(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int64_t iVar1;
    code *pcVar2;
    ulong uVar3;
    ulong uVar4;
    uchar auStack_438 [32];
    uchar *puStack_418;
    uint uStack_410;
    ulong uStack_408;
    ulong uStack_400;
    ulong uStack_3f8;
    uint uStack_3f0;
    uint uStack_3ec;
    uchar *puStack_3e8;
    uchar *puStack_3e0;
    ulong uStack_3d8;
    uchar auStack_3c8 [8];
    uchar *puStack_3c0;
    uint uStack_378;
    ulong *puStack_370;
    uchar auStack_368 [254];
    uchar uStack_26a;
    uchar auStack_268 [272];
    uchar auStack_158 [272];
    uint64_t uStack_48;
    
    uStack_48 = global.hTemplateFile.0x180327f38 ^ auStack_438;
    iVar1 = fcn.1802070a0(0x1802d1c30);
    if (iVar1 != 0) {
        pcVar2 = (*_sym.imp.KERNEL32.dll_GetProcAddress)(iVar1,"MAPISendMail");
        if (pcVar2 == NULL) {
            (*_sym.imp.KERNEL32.dll_FreeLibrary)(iVar1);
        }
        else {
            uStack_400 = 0;
            puStack_418 = auStack_268;
            uStack_408 = 0;
            uStack_410 = 0x104;
            (*_sym.imp.KERNEL32.dll_WideCharToMultiByte)(0,0,arg2,0xffffffff);
            uStack_400 = 0;
            puStack_418 = auStack_158;
            uStack_408 = 0;
            uStack_410 = 0x104;
            (*_sym.imp.KERNEL32.dll_WideCharToMultiByte)(0,0,arg3,0xffffffff);
            puStack_3e8 = auStack_268;
            puStack_3e0 = auStack_158;
            uStack_3f8 = 0;
            uStack_3ec = 0;
            uStack_3d8 = 0;
            uStack_3f0 = 0xffffffff;
            uVar3 = sym.sfzplane_x64.dll_SfLoadCursor(global.0x18032f470,0x7f02);
            uVar3 = (*_sym.imp.USER32.dll_SetCursor)(uVar3);
            sub.VCRUNTIME140.dll_memset(auStack_3c8,0,0x60);
            puStack_370 = &uStack_3f8;
            uStack_378 = 1;
            if (*arg4 == 0) {
                auStack_368[0] = 0;
            }
            else {
                uStack_400 = 0;
                puStack_418 = auStack_368;
                uStack_408 = 0;
                uStack_410 = 0xff;
                (*_sym.imp.KERNEL32.dll_WideCharToMultiByte)(0,0,arg4,0xffffffff);
            }
            puStack_3c0 = auStack_368;
            uStack_26a = 0;
            (*_sym.imp.USER32.dll_EnableWindow)(arg1,0);
            (*_sym.imp.USER32.dll_SetCapture)(arg1);
            (*_sym.imp.USER32.dll_SetFocus)(0);
            puStack_418 = puStack_418 & 0xffffffff00000000;
            (*pcVar2)(0,arg1,auStack_3c8,9);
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
    fcn.1802a2a80(uStack_48 ^ auStack_438);
    return;
}

