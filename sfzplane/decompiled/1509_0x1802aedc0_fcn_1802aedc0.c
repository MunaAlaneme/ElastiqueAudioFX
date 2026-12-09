
void fcn.1802aedc0(int64_t arg1)

{
    int64_t *piVar1;
    uint32_t uVar2;
    bool bVar3;
    
    piVar1 = *(arg1 + 0xd8);
    if (piVar1 != NULL) {
        (**(*piVar1 + 0x18))(piVar1,1);
    }
    piVar1 = *(arg1 + 0xe0);
    if (piVar1 != NULL) {
        (**(*piVar1 + 0x18))(piVar1,1);
    }
    (*_sym.imp.KERNEL32.dll_DeleteCriticalSection)(arg1 + 0xb0);
    (*_sym.imp.KERNEL32.dll_DeleteCriticalSection)(arg1 + 0x88);
    fcn.1801f1ec0(*(arg1 + 0x58));
    if (*(arg1 + 0x30) != NULL) {
        (**(**(arg1 + 0x30) + 0x10))();
        *(arg1 + 0x30) = 0;
    }
    LOCK();
    uVar2 = global.0x18033db30 - 1;
    UNLOCK();
    bVar3 = global.0x18033db30 == 1;
    global.0x18033db30 = uVar2;
    if ((bVar3) && (global.0x18033db28 != 0)) {
        (*_sym.imp.KERNEL32.dll_FreeLibrary)();
        global.0x18033db28 = 0;
    }
    return;
}

