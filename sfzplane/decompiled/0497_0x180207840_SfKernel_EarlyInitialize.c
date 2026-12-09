
uint32_t sym.sfzplane_x64.dll_SfKernel_EarlyInitialize(int64_t arg1,int64_t arg2)

{
    uint32_t uVar1;
    
    uVar1 = (*_sym.imp.KERNEL32.dll_SetErrorMode)(0x8001);
    (*_sym.imp.KERNEL32.dll_SetErrorMode)(uVar1 | 0x8001);
    fcn.18024b530();
    fcn.18024b540();
    _global.0x18032f430 = sym.sfzplane_x64.dll_SfIsWin95();
    uVar1 = arg2;
    global.0x18032f448 = uVar1;
    global.hModule.0x18032f460 = arg1;
    if (global.0x18032f92c == 0) {
        global.0x18032f450 = fcn.180208f50(0x18032f45c,0x18032f454,0x18032f458);
        global.0x18032f92c = 1;
    }
    global.0x18032f450 = global.0x180325a20 & global.0x18032f450 | global.0x18032f918;
    global.0x18032f44c = uVar1 & 1;
    if ((arg2 & 1U) == 0) {
        global.0x18032f44c = arg2 >> 4 & 2;
    }
    global.0x18032f8f0 = 100;
    global.hInstance.0x18032f8d8 = (*_sym.imp.KERNEL32.dll_GetModuleHandleW)(0);
    global.0x18032f8e0 = 0;
    global.0x18032f8f8 = 0;
    fcn.180240aa0(1);
    uVar1 = fcn.1801ff800();
    if (-1 < uVar1) {
        if (global.0x18032f470 == 0) {
            uVar1 = sym.sfzplane_x64.dll_SfLang_Open(0x18032f470,arg1,0,0);
        }
        if (-1 < uVar1) {
            sym.sfzplane_x64.dll_SfLang_GetInternationals(0,NULL);
        }
    }
    sym.sfzplane_x64.dll_SfTimer_LateInitialize();
    sym.sfzplane_x64.dll__SfPerf_Initialize__YAJXZ();
    return ~uVar1 >> 0x1f;
}

