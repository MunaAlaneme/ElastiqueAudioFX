
uint32_t sym.sfzplane_x64.dll_SfOleInit(int64_t arg1)

{
    int iVar1;
    int64_t unaff_GS_OFFSET;
    
    if (*(*(*(unaff_GS_OFFSET + 0x58) + global.0x18033daf8 * 8) + 4) < global.0x18033d118) {
        fcn.1802a3c0c(0x18033d118);
        if (global.0x18033d118 == 0xffffffff) {
            sym.sfzplane_x64.dll___0CMonitored_CoInitializeEx__QEAA_XZ(0x18033d108);
            fcn.1802a3bac(0x18033d118);
        }
    }
    if (arg1 == 0) {
        if (global.0x18032f440 != 0) {
            sym.sfzplane_x64.dll__OleUninitialize_CMonitored_CoInitializeEx__QEAAXXZ(0x18033d108);
            global.0x18032f440 = 0;
        }
    }
    else if (global.0x18032f440 == 0) {
        iVar1 = sym.sfzplane_x64.dll__OleInitialize_CMonitored_CoInitializeEx__QEAAJPEAX_Z(0x18033d108,0);
        global.0x18032f440 = -1 < iVar1;
        return -1 < iVar1;
    }
    return global.0x18032f440;
}

