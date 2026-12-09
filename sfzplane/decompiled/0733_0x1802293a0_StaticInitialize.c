
bool sym.sfzplane_x64.dll_StaticInitialize(int64_t arg1,int64_t arg2)

{
    int16_t iVar1;
    ulong uVar2;
    ulong uStack_58;
    ulong uStack_50;
    ulong uStack_48;
    int64_t iStack_40;
    ulong uStack_38;
    ulong uStack_30;
    ulong uStack_28;
    ulong uStack_20;
    int64_t iStack_18;
    
    if (global.hgdiobj.0x18032fde8 == 0) {
        uVar2 = (*_sym.imp.GDI32.dll_CreateBitmap)(8,8,1,1,0x1802ce048);
        global.hgdiobj.0x18032fde8 = (*_sym.imp.GDI32.dll_CreatePatternBrush)(uVar2);
        (*_sym.imp.GDI32.dll_DeleteObject)();
    }
    uStack_48 = 0;
    iStack_40 = 0;
    uStack_38 = 0;
    uStack_30 = 0;
    uStack_28 = 0;
    uStack_20 = 0;
    uStack_58 = 0;
    uStack_50 = 0x18022a880;
    iStack_18 = arg2;
    uStack_30 = sym.sfzplane_x64.dll_SfLoadCursor(0,0x7f00);
    uStack_38 = 0;
    uStack_20 = 0;
    uStack_28 = 6;
    uStack_48 = 0xc00000000;
    uStack_58 = CONCAT44(uStack_58._4_4_,0x400b);
    iStack_40 = arg1;
    iVar1 = fcn.180216c00(&uStack_58);
    return iVar1 != 0;
}

