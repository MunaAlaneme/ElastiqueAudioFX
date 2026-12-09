
uint fcn.180219940(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int iVar1;
    int iVar2;
    ulong uVar3;
    int64_t iVar4;
    uint64_t uVar5;
    uint32_t uVar6;
    int64_t iVar7;
    uint uVar8;
    uint32_t uVar9;
    uint32_t uVar10;
    uint uStack0000000000000028;
    uint uStack0000000000000030;
    uint32_t in_stack_00000038;
    uint32_t in_stack_00000040;
    
    uVar8 = 1;
    iVar7 = arg1;
    if ((arg3 != 0) && (*(iVar7 * 0x60 + 0x180325c30) == 0)) {
        uVar3 = (*_sym.imp.KERNEL32.dll_GlobalAlloc)(0x40,0x18);
        iVar4 = (*_sym.imp.KERNEL32.dll_GlobalLock)(uVar3);
        if (iVar4 == 0) {
            uVar5 = 0;
        }
        else {
            uVar5 = fcn.180210370(iVar4);
        }
        *(iVar7 * 0x60 + 0x180325c30) = uVar5;
        iVar1 = fcn.1802103f0(uVar5,arg3 & 0xffff,arg2,0);
        uVar8 = 1;
        if (iVar1 == 0) {
            uVar8 = 0;
        }
    }
    if ((arg4 != 0) && (*(iVar7 * 0x60 + 0x180325c38) == 0)) {
        uVar3 = (*_sym.imp.KERNEL32.dll_GlobalAlloc)(0x40);
        iVar4 = (*_sym.imp.KERNEL32.dll_GlobalLock)(uVar3);
        if (iVar4 == 0) {
            uVar5 = 0;
        }
        else {
            uVar5 = fcn.180210370(iVar4);
        }
        *(iVar7 * 0x60 + 0x180325c38) = uVar5;
        iVar1 = fcn.1802103f0(uVar5,arg4 & 0xffff,arg2,0);
        if (iVar1 == 0) {
            uVar8 = 0;
        }
    }
    if ((uStack0000000000000028 != 0) && (*(iVar7 * 0x60 + 0x180325c40) == 0)) {
        uVar3 = (*_sym.imp.KERNEL32.dll_GlobalAlloc)(0x40);
        iVar4 = (*_sym.imp.KERNEL32.dll_GlobalLock)(uVar3);
        if (iVar4 == 0) {
            uVar5 = 0;
        }
        else {
            uVar5 = fcn.180210370(iVar4);
        }
        *(iVar7 * 0x60 + 0x180325c40) = uVar5;
        iVar1 = fcn.1802103f0(uVar5,uStack0000000000000028 & 0xffff,arg2,0);
        if (iVar1 == 0) {
            uVar8 = 0;
        }
    }
    if ((uStack0000000000000030 != 0) && (*(iVar7 * 0x60 + 0x180325c48) == 0)) {
        uVar3 = (*_sym.imp.KERNEL32.dll_GlobalAlloc)(0x40);
        iVar4 = (*_sym.imp.KERNEL32.dll_GlobalLock)(uVar3);
        if (iVar4 == 0) {
            uVar5 = 0;
        }
        else {
            uVar5 = fcn.180210370(iVar4);
        }
        *(iVar7 * 0x60 + 0x180325c48) = uVar5;
        iVar1 = fcn.1802103f0(uVar5,uStack0000000000000030 & 0xffff,arg2,0);
        if (iVar1 == 0) {
            uVar8 = 0;
        }
    }
    if ((in_stack_00000038 != 0) && (*(iVar7 * 0x60 + 0x180325c50) == 0)) {
        uVar3 = (*_sym.imp.KERNEL32.dll_GlobalAlloc)(0x40);
        iVar4 = (*_sym.imp.KERNEL32.dll_GlobalLock)(uVar3);
        if (iVar4 == 0) {
            uVar5 = 0;
        }
        else {
            uVar5 = fcn.180210370(iVar4);
        }
        *(iVar7 * 0x60 + 0x180325c50) = uVar5;
        iVar1 = fcn.1802103f0(uVar5,in_stack_00000038 & 0xffff,arg2,0);
        if (iVar1 == 0) {
            uVar8 = 0;
        }
    }
    if ((in_stack_00000040 != 0) && (*(iVar7 * 0x60 + 0x180325c58) == 0)) {
        uVar3 = (*_sym.imp.KERNEL32.dll_GlobalAlloc)(0x40);
        iVar4 = (*_sym.imp.KERNEL32.dll_GlobalLock)(uVar3);
        if (iVar4 == 0) {
            uVar5 = 0;
        }
        else {
            uVar5 = fcn.180210370(iVar4);
        }
        *(iVar7 * 0x60 + 0x180325c58) = uVar5;
        iVar1 = fcn.1802103f0(uVar5,in_stack_00000040 & 0xffff,arg2,0);
        if (iVar1 == 0) {
            uVar8 = 0;
        }
    }
    if (((arg1 == 6) && (global.0x180325e70 != 0)) && (iVar7 = *(global.0x180325e70 + 8), iVar7 != 0)) {
        uStack0000000000000030 = 0;
        iVar1 = sub.gdiplus.dll_GdipGetImageWidth(*(iVar7 + 8),&uStack0000000000000030);
        if (iVar1 != 0) {
            *(iVar7 + 0x10) = iVar1;
        }
        uStack0000000000000028 = 0;
        iVar2 = sub.gdiplus.dll_GdipGetImageHeight(*(iVar7 + 8),&uStack0000000000000028);
        iVar1 = uStack0000000000000030;
        if (iVar2 != 0) {
            *(iVar7 + 0x10) = iVar2;
        }
        uVar10 = uStack0000000000000028 >> 1;
        iVar2 = sub.gdiplus.dll_GdipBitmapGetPixel
                          (*(iVar7 + 8),(uStack0000000000000030 >> 0x1f & 3U) + uStack0000000000000030 >> 2,uVar10,
                           &uStack0000000000000028);
        if (iVar2 == 0) {
            uVar6 = uStack0000000000000028;
        }
        else {
            *(iVar7 + 0x10) = iVar2;
            uVar6 = 0;
        }
        iVar2 = iVar1 * 2;
        iVar2 = sub.gdiplus.dll_GdipBitmapGetPixel
                          (*(iVar7 + 8),(iVar2 >> 0x1f & 3U) + iVar2 >> 2,uVar10,&uStack0000000000000028);
        if (iVar2 == 0) {
            uVar9 = uStack0000000000000028;
        }
        else {
            *(iVar7 + 0x10) = iVar2;
            uVar9 = 0;
        }
        iVar1 = iVar1 * 3;
        iVar1 = sub.gdiplus.dll_GdipBitmapGetPixel
                          (*(iVar7 + 8),(iVar1 >> 0x1f & 3U) + iVar1 >> 2,uVar10,&uStack0000000000000028);
        if (iVar1 == 0) {
            uVar10 = uStack0000000000000028;
        }
        else {
            *(iVar7 + 0x10) = iVar1;
            uVar10 = 0;
        }
        global.crColor.0x180325bf0 =
             (((uVar10 >> 8 & 0xff) + (uVar9 >> 8 & 0xff) + (uVar6 >> 8 & 0xff)) / 3 & 0xff) << 8 |
             ((uVar10 >> 0x10 & 0xff) + (uVar9 >> 0x10 & 0xff) + (uVar6 >> 0x10 & 0xff)) / 3 & 0xff |
             (((uVar10 & 0xff) + (uVar9 & 0xff) + (uVar6 & 0xff)) / 3 & 0xff) << 0x10;
        if (global.0x18032fd70 != 0) {
            (*_sym.imp.GDI32.dll_DeleteObject)();
        }
        global.0x18032fd70 = (*_sym.imp.GDI32.dll_CreateSolidBrush)(global.crColor.0x180325bf0);
    }
    return uVar8;
}

