
ulong fcn.180240aa0(int64_t arg1)

{
    int64_t iVar1;
    int64_t iVar2;
    int64_t iVar3;
    uint *puVar4;
    int64_t *piVar5;
    
    if (arg1 != 0) {
        sub.VCRUNTIME140.dll_memcpy(0x180326570,0x1802ce9f0,0x280);
        puVar4 = 0x180330010;
        for (iVar1 = 0x1f; iVar1 != 0; iVar1 = iVar1 + -1) {
            *puVar4 = 0xffffffff;
            puVar4 = puVar4 + 1;
        }
        return 1;
    }
    piVar5 = 0x180330090;
    iVar3 = 0x1f;
    iVar1 = 0x1f;
    do {
        if (*piVar5 != 0) {
            (*_sym.imp.GDI32.dll_DeleteObject)();
            *piVar5 = 0;
        }
        piVar5 = piVar5 + 1;
        iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    if (global.0x18032ff78 != 0) {
        (*_sym.imp.GDI32.dll_DeleteObject)();
        global.0x18032ff78 = 0;
    }
    piVar5 = 0x180330190;
    iVar1 = 0x10;
    do {
        if (*piVar5 != 0) {
            (*_sym.imp.GDI32.dll_DeleteObject)();
            *piVar5 = 0;
        }
        piVar5 = piVar5 + 1;
        iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    iVar2 = 0xa0;
    piVar5 = 0x180330210;
    iVar1 = 0xa0;
    do {
        if (*piVar5 != 0) {
            (*_sym.imp.GDI32.dll_DeleteObject)();
            *piVar5 = 0;
        }
        piVar5 = piVar5 + 1;
        iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    piVar5 = 0x180330718;
    do {
        if (piVar5[-1] != 0) {
            (*_sym.imp.GDI32.dll_DeleteObject)();
            piVar5[-1] = 0;
        }
        if (*piVar5 != 0) {
            (*_sym.imp.GDI32.dll_DeleteObject)();
            *piVar5 = 0;
        }
        if (piVar5[1] != 0) {
            (*_sym.imp.GDI32.dll_DeleteObject)();
            piVar5[1] = 0;
        }
        piVar5 = piVar5 + 3;
        iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    piVar5 = 0x180330a08;
    do {
        if (piVar5[-1] != 0) {
            (*_sym.imp.GDI32.dll_DeleteObject)();
            piVar5[-1] = 0;
        }
        if (*piVar5 != 0) {
            (*_sym.imp.GDI32.dll_DeleteObject)();
            *piVar5 = 0;
        }
        if (piVar5[1] != 0) {
            (*_sym.imp.GDI32.dll_DeleteObject)();
            piVar5[1] = 0;
        }
        piVar5 = piVar5 + 3;
        iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    if (global.0x180331908 != 0) {
        global.hgdiobj.0x180331900 = (*_sym.imp.GDI32.dll_SelectObject)(global.0x180331908,global.hgdiobj.0x180331900);
        (*_sym.imp.GDI32.dll_DeleteDC)(global.0x180331908);
        global.0x180331908 = 0;
    }
    if (global.hgdiobj.0x180331900 != 0) {
        (*_sym.imp.GDI32.dll_DeleteObject)();
        global.hgdiobj.0x180331900 = 0;
    }
    return 1;
}

