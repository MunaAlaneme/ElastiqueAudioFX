
ulong sym.sfzplane_x64.dll_SfMsgBoxSetAppData(int64_t arg1,int64_t arg2,int64_t arg3)

{
    int16_t iVar1;
    int64_t iVar2;
    
    sub.VCRUNTIME140.dll_memset(&global.0x18032f478,0,0x138);
    global.0x18032f478 = (*_sym.imp.KERNEL32.dll_GetCurrentThreadId)();
    iVar2 = 0x18032f4a0 - arg3;
    global.hmod.0x18032f480 = arg1;
    global.0x18032f488 = arg2;
    do {
        iVar1 = *arg3;
        *(iVar2 + arg3) = iVar1;
        arg3 = arg3 + 2;
    } while (iVar1 != 0);
    return 1;
}

