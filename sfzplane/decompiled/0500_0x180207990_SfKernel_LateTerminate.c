
ulong sym.sfzplane_x64.dll_SfKernel_LateTerminate(void)

{
    sym.sfzplane_x64.dll_SfLang_Close(global.0x18032f470);
    global.0x18032f470 = 0;
    fcn.1801ff820();
    fcn.180240ca0();
    fcn.18024cf00();
    global.hModule.0x18032f460 = 0;
    return 1;
}

