
void sym.sfzplane_x64.dll_SfGetUICursor(int lpCursorName)

{
    ushort uVar1;
    uint32_t uVar2;
    int iVar3;
    HCURSOR HVar4;
    uint in_register_0000000c;
    uint32_t uVar5;
    
    if (lpCursorName < 0x7f00) {
        if (lpCursorName < 0x3b) {
            if (*(lpCursorName * 8 + 0x180331a10) != 0) {
                return;
            }
            HVar4 = sym.sfzplane_x64.dll_SfLoadKernelCursor(CONCAT44(in_register_0000000c,lpCursorName));
            *(lpCursorName * 8 + 0x180331a10) = HVar4;
        }
        else {
            if ((lpCursorName < global.0x18032f8f0) || (global.0x18032f8f0 + 0x32 <= lpCursorName))
            goto code_r0x00018024c96d;
            iVar3 = lpCursorName - global.0x18032f8f0;
            if ((&global.0x180331be8)[iVar3] != 0) {
                return;
            }
            HVar4 = (*_sym.imp.USER32.dll_LoadCursorW)(global.hInstance.0x18032f8d8,lpCursorName & 0xffff);
            (&global.0x180331be8)[iVar3] = HVar4;
        }
    }
    else {
        uVar5 = lpCursorName - 0x7f00;
        if (lpCursorName - 0x7f82U < 10) {
            uVar5 = lpCursorName - 0x7f7d;
        }
        uVar2 = 0;
        if (uVar5 < 0xf) {
            uVar2 = uVar5;
        }
        if ((&global.0x1803319a0)[uVar2] != 0) {
            return;
        }
        uVar1 = 0x7f00;
        if (uVar5 < 0xf) {
            uVar1 = lpCursorName;
        }
        HVar4 = (*_sym.imp.USER32.dll_LoadCursorW)(0,uVar1);
        (&global.0x1803319a0)[uVar2] = HVar4;
    }
    if (HVar4 != 0) {
        return;
    }
code_r0x00018024c96d:
    (*_sym.imp.USER32.dll_LoadCursorW)(0,0x7f00);
    return;
}

