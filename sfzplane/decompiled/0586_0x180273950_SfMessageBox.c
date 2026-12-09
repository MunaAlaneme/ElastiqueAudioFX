
uint64_t sym.sfzplane_x64.dll_SfMessageBox(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    bool bVar1;
    uint uVar2;
    uint32_t uVar3;
    uint64_t uVar4;
    
    (*_sym.imp.KERNEL32.dll_GetCurrentThreadId)();
    bVar1 = false;
    if (arg1 == 0) {
        if (global.0x18032f488 != 0) {
            arg1 = (*_sym.imp.USER32.dll_GetLastActivePopup)();
        }
    }
    else if (arg1 == -1) {
        arg1 = 0;
    }
    if ((global.0x18032f490 != 0) &&
       (uVar4 = (*global.0x18032f490)(global.0x18032f498,arg1,arg2,arg3,arg4), uVar4 != -1)) {
        return uVar4;
    }
    uVar4 = 0x18032f4a0;
    if (arg3 != 0) {
        uVar4 = arg3;
    }
    if ((arg4 != 0x1010) && (global.0x18032f5a0 == 0)) {
        uVar2 = (*_sym.imp.KERNEL32.dll_GetCurrentThreadId)();
        global.0x18032f5a0 = (*_sym.imp.USER32.dll_SetWindowsHookExW)(4,0x180273ea0,global.hmod.0x18032f480,uVar2);
        bVar1 = true;
        global.0x18032f5a8 = uVar4;
    }
    uVar3 = (*_sym.imp.USER32.dll_MessageBoxW)(arg1,arg2,uVar4,arg4 & 0xffffffff);
    if ((bVar1) && (global.0x18032f5a0 != 0)) {
        (*_sym.imp.USER32.dll_UnhookWindowsHookEx)();
        global.0x18032f5a0 = 0;
        global.0x18032f5a8 = 0;
    }
    return uVar3;
}

