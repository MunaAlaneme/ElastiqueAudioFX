
void fcn.1802aa990(int64_t arg1)

{
    uint32_t uVar1;
    bool bVar2;
    
    if (*(arg1 + 0xe0) != NULL) {
        (**(**(arg1 + 0xe0) + 0x10))();
        *(arg1 + 0xe0) = 0;
    }
    fcn.1801f1ec0(*(arg1 + 0x28));
    fcn.1802a7380(arg1 + 0x68);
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

