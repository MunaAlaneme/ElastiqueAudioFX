
uint64_t sym.sfzplane_x64.dll__SfGetUIBrush__YAPEAUHBRUSH____W4ColorType_Skinning___Z(int64_t arg1)

{
    uint uVar1;
    uint64_t uVar2;
    int64_t iVar3;
    int64_t iVar4;
    int iVar5;
    
    //struct HBRUSH__ * __ptr64 __cdecl SfGetUIBrush(enum Skinning::ColorType)
    uVar2 = global.0x18032ff78;
    iVar5 = arg1;
    if (iVar5 < 0x1f) {
        uVar2 = *(iVar5 * 8 + 0x180330090);
        if (uVar2 != 0) {
            return uVar2;
        }
        uVar1 = sym.sfzplane_x64.dll_SfGetUIColor(arg1,-0x80000000);
        uVar2 = (*_sym.imp.GDI32.dll_CreateSolidBrush)(uVar1);
        *(iVar5 * 8 + 0x180330090) = uVar2;
    }
    else if (iVar5 - 100U < 0xa0) {
        if ((&global.0x18032fef0)[iVar5] != 0) {
            return (&global.0x18032fef0)[iVar5];
        }
        uVar1 = sym.sfzplane_x64.dll_SfGetUIColorAbsolute(arg1,0x180000000);
        uVar2 = (*_sym.imp.GDI32.dll_CreateSolidBrush)(uVar1);
        (&global.0x18032fef0)[iVar5] = uVar2;
    }
    else if (iVar5 == 10000) {
        if (global.0x18032ff78 != 0) {
            return global.0x18032ff78;
        }
        iVar3 = sym.sfzplane_x64.dll_SfLoadBitmap(global.0x18032f470);
        if (iVar3 != 0) {
            uVar2 = (*_sym.imp.GDI32.dll_CreatePatternBrush)(iVar3);
            (*_sym.imp.GDI32.dll_DeleteObject)(iVar3);
        }
        global.0x18032ff78 = uVar2;
    }
    else {
        if (0xf < iVar5 - 0x2711U) goto code_r0x00018023ede8;
        iVar3 = iVar5 + -0x2711;
        uVar2 = *(iVar3 * 8 + 0x180330190);
        if (uVar2 != 0) {
            return uVar2;
        }
        global.0x180326908 = iVar3 * 0x10 + 0x1803267f0;
        iVar4 = (*_sym.imp.GDI32.dll_CreateBitmapIndirect)(0x1803268f0);
        uVar2 = 0;
        if (iVar4 != 0) {
            uVar2 = (*_sym.imp.GDI32.dll_CreatePatternBrush)(iVar4);
            (*_sym.imp.GDI32.dll_DeleteObject)(iVar4);
        }
        *(iVar3 * 8 + 0x180330190) = uVar2;
    }
    if (uVar2 != 0) {
        return uVar2;
    }
code_r0x00018023ede8:
    //WARNING: Could not recover jumptable at 0x00018023edfc. Too many branches
    //WARNING: Treating indirect jump as call
    uVar2 = (*_sym.imp.GDI32.dll_GetStockObject)(4);
    return uVar2;
}

