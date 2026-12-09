
void sym.sfzplane_x64.dll_SfIsWin95(void)

{
    uchar auStack_158 [32];
    uint auStack_138 [4];
    int iStack_128;
    uint64_t uStack_18;
    
    uStack_18 = global.hTemplateFile.0x180327f38 ^ auStack_158;
    if (global.0x18032f91c == 0) {
        global.0x18032f91c = 1;
        auStack_138[0] = 0x114;
        (*_sym.imp.KERNEL32.dll_GetVersionExW)(auStack_138);
        _global.0x18032f430 = iStack_128 == 1;
        fcn.1802a2a80(uStack_18 ^ auStack_158);
        return;
    }
    fcn.1802a2a80(uStack_18 ^ auStack_158);
    return;
}

