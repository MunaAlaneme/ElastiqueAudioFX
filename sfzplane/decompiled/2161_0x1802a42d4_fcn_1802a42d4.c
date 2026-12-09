
void fcn.1802a42d4(void)

{
    uint32_t uVar1;
    LPFILETIME var_10h;
    LPFILETIME lpSystemTimeAsFileTime;
    int lpPerformanceCount;
    uint uStackX_1c;
    
    if (global.hTemplateFile.0x180327f38 == 0x2b992ddfa232) {
        lpSystemTimeAsFileTime = 0;
        (*_sym.imp.KERNEL32.dll_GetSystemTimeAsFileTime)(&lpSystemTimeAsFileTime);
        var_10h = lpSystemTimeAsFileTime;
        uVar1 = (*_sym.imp.KERNEL32.dll_GetCurrentThreadId)();
        var_10h = var_10h ^ uVar1;
        uVar1 = (*_sym.imp.KERNEL32.dll_GetCurrentProcessId)();
        var_10h = var_10h ^ uVar1;
        (*_sym.imp.KERNEL32.dll_QueryPerformanceCounter)(&lpPerformanceCount);
        global.hTemplateFile.0x180327f38 =
             (lpPerformanceCount << 0x20 ^ CONCAT44(uStackX_1c,lpPerformanceCount) ^ var_10h ^ &var_10h) &
             0xffffffffffff;
        if (global.hTemplateFile.0x180327f38 == 0x2b992ddfa232) {
            global.hTemplateFile.0x180327f38 = 0x2b992ddfa233;
        }
    }
    global.0x180327f30 = ~global.hTemplateFile.0x180327f38;
    return;
}

