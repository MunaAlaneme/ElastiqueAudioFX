
void sym.sfzplane_x64.dll_SfFormatDiskFreeSpace(uint64_t arg1,int64_t arg2)

{
    int16_t iVar1;
    uint32_t uVar2;
    int64_t arg2_00;
    int16_t *piVar3;
    void *arg2_01;
    uint64_t auStackX_18 [2];
    
    if ((arg1 != 0) && (*arg1 != 0)) {
        uVar2 = sym.sfzplane_x64.dll_SfGetDiskFreeSpace(arg1,0x19000);
        if (uVar2 != 0xffffffff) {
            if (uVar2 < 10000) {
                arg2_01 = global.0x1802cc378;
            }
            else {
                uVar2 = uVar2 >> 10;
                arg2_01 = global.0x1802cc380;
            }
            arg2_00 = sym.sfzplane_x64.dll__SfGetString__YAPEB_WPEAUHSFLANG____PEBQEB_W_Z(global.0x18032f470,arg2_01);
            auStackX_18[0] = uVar2;
            sym.sfzplane_x64.dll_SfVPrintF(arg2,arg2_00,auStackX_18);
            return;
        }
    }
    piVar3 = sym.sfzplane_x64.dll__SfGetString__YAPEB_WPEAUHSFLANG____PEBQEB_W_Z(global.0x18032f470,global.0x1802cc370)
    ;
    arg2 = arg2 - piVar3;
    do {
        iVar1 = *piVar3;
        *(arg2 + piVar3) = iVar1;
        piVar3 = piVar3 + 1;
    } while (iVar1 != 0);
    return;
}

