
ulong sym.sfzplane_x64.dll_SfMsgBoxSetNoUIHook(int64_t arg1)

{
    int iVar1;
    
    iVar1 = (*_sym.imp.KERNEL32.dll_GetCurrentThreadId)();
    if (iVar1 != global.0x18032f478) {
        return 0;
    }
    if (arg1 != 0) {
        global.0x18032f490 = 0x180273c70;
        global.0x18032f498 = arg1;
        return 1;
    }
    if (global.0x18032f490 == 0x180273c70) {
        global.0x18032f490 = 0;
        global.0x18032f498 = 0;
    }
    return 1;
}

