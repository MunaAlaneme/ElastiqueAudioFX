
void fcn.1802a7130(void)

{
    uint32_t uVar1;
    bool bVar2;
    
    LOCK();
    uVar1 = global.0x18033db30 - 1;
    UNLOCK();
    bVar2 = global.0x18033db30 == 1;
    global.0x18033db30 = uVar1;
    if ((bVar2) && (global.0x18033db28 != 0)) {
        (*_sym.imp.KERNEL32.dll_FreeLibrary)();
        global.0x18033db28 = 0;
    }
    return;
}

