
ulong fcn.18020d850(int64_t arg1,uint64_t *arg2,int64_t arg3,int64_t arg4)

{
    code *pcVar1;
    ulong uVar2;
    
    if ((global.hLibModule.0x18032f940 != 0) ||
       (global.hLibModule.0x18032f940 = fcn.1802070a0(0x1802cc8b8), global.hLibModule.0x18032f940 != 0)) {
        pcVar1 = (*_sym.imp.KERNEL32.dll_GetProcAddress)(global.hLibModule.0x18032f940,"HtmlHelpW");
        if (pcVar1 != NULL) {
            uVar2 = (*pcVar1)(arg1,arg2,arg3 & 0xffffffff,arg4);
            return uVar2;
        }
        (*_sym.imp.KERNEL32.dll_FreeLibrary)(global.hLibModule.0x18032f940);
    }
    return 0;
}

