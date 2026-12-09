
void sym.sfzplane_x64.dll_SfIsOS64Bit(void)

{
    ulong uVar1;
    code *pcVar2;
    
    uVar1 = (*_sym.imp.KERNEL32.dll_GetModuleHandleW)(L"kernel32");
    pcVar2 = (*_sym.imp.KERNEL32.dll_GetProcAddress)(uVar1,"IsWow64Process");
    if (pcVar2 != NULL) {
        uVar1 = (*_sym.imp.KERNEL32.dll_GetCurrentProcess)();
        (*pcVar2)(uVar1,&global.0x18032f920);
    }
    global.0x18032f920 = 1;
    return;
}

