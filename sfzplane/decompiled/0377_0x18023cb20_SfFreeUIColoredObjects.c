
void sym.sfzplane_x64.dll_SfFreeUIColoredObjects(uint64_t arg1)

{
    uint32_t uVar1;
    int64_t iVar2;
    
    uVar1 = arg1;
    if (uVar1 < 0x1f) {
        iVar2 = uVar1;
        if (*(iVar2 * 8 + 0x180330090) != 0) {
            (*_sym.imp.GDI32.dll_DeleteObject)();
            *(iVar2 * 8 + 0x180330090) = 0;
        }
        iVar2 = iVar2 * 0x18;
        if (*(iVar2 + 0x180330710) != 0) {
            (*_sym.imp.GDI32.dll_DeleteObject)();
            *(iVar2 + 0x180330710) = 0;
        }
        if (*(iVar2 + 0x180330718) != 0) {
            (*_sym.imp.GDI32.dll_DeleteObject)();
            *(iVar2 + 0x180330718) = 0;
        }
        if (*(iVar2 + 0x180330720) != 0) {
            (*_sym.imp.GDI32.dll_DeleteObject)();
            *(iVar2 + 0x180330720) = 0;
            return;
        }
    }
    else if ((-1 < uVar1 - 100) && (uVar1 - 100 < 0xa0)) {
        iVar2 = uVar1 + -100;
        if ((&global.0x18032fef0)[uVar1] != 0) {
            (*_sym.imp.GDI32.dll_DeleteObject)();
            *(iVar2 * 8 + 0x180330210) = 0;
        }
        iVar2 = iVar2 * 0x18;
        if (*(iVar2 + 0x180330a00) != 0) {
            (*_sym.imp.GDI32.dll_DeleteObject)();
            *(iVar2 + 0x180330a00) = 0;
        }
        if (*(iVar2 + 0x180330a08) != 0) {
            (*_sym.imp.GDI32.dll_DeleteObject)();
            *(iVar2 + 0x180330a08) = 0;
        }
        if (*(iVar2 + 0x180330a10) != 0) {
            (*_sym.imp.GDI32.dll_DeleteObject)();
            *(iVar2 + 0x180330a10) = 0;
        }
    }
    return;
}

