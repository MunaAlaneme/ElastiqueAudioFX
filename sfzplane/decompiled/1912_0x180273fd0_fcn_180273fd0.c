
void fcn.180273fd0(int64_t arg1,int64_t arg2,int64_t arg3)

{
    int64_t arg1_00;
    int64_t arg2_00;
    
    arg1_00 = sym.sfzplane_x64.dll_SfGetUIFont(100);
    *arg1 = arg2;
    arg2_00 = sym.sfzplane_x64.dll__SfGetString__YAPEB_WPEAUHSFLANG____PEBQEB_W_Z(global.0x18032f470,arg3);
    *(arg1 + 8) = arg2_00;
    *(arg1 + 4) = 0x50010000;
    sym.sfzplane_x64.dll_SfGetTextExtent(arg1_00,arg2_00,0xffffffff,arg1 + 0x10);
    *(arg1 + 0x10) = *(arg1 + 0x10) + 2;
    return;
}

