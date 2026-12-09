
int64_t fcn.180217060(int64_t arg1,int64_t noname_1,int64_t arg2,int64_t arg3)

{
    double dVar1;
    double dVar2;
    uint uVar3;
    ulong *puVar4;
    uint32_t uVar5;
    ulong uVar6;
    ulong uStackX_8;
    uint32_t in_stack_00000028;
    ulong uStack_28;
    uint uStack_20;
    
    fcn.180211870(arg1,noname_1,1);
    fcn.180210630(arg1 + 0x58);
    dVar2 = global.0x1802cd980;
    dVar1 = global.0x1802cac80;
    *arg1 = vtable.CSfButtonControl.0;
    *(arg1 + 0x58) = vtable.CSfButtonControl.1.0;
    *(arg1 + 0xdc) = 0xff000000;
    *(arg1 + 0xe0) = 0xff000000;
    *(arg1 + 0xe4) = 0xff000000;
    *(arg1 + 0x11c) = 0;
    *(arg1 + 0x114) = 0;
    *(arg1 + 300) = 0;
    *(arg1 + 0x124) = 0;
    global.0x18032fd78 = global.0x18032fd78 + 1;
    *(arg1 + 0x88) = arg3;
    uVar5 = *(arg3 * 0x60 + 0x180325c28) | in_stack_00000028;
    *(arg1 + 0x90) = uVar5;
    *(arg1 + 0x94) = 0;
    *(arg1 + 0x8c) = 0;
    *(arg1 + 0x98) = 0;
    uVar6 = sub.api_ms_win_crt_math_l1_1_0.dll_pow(dVar1,dVar2);
    *(arg1 + 0xa8) = uVar6;
    *(arg1 + 0xa0) = CONCAT44(uVar6 >> 0x20 ^ global.0x1802cb780._4_4_,uVar6 ^ global.0x1802cb780._0_4_);
    *(arg1 + 0xb0) = 2;
    *(arg1 + 0xb8) = 0;
    *(arg1 + 0xc0) = 0;
    *(arg1 + 200) = 0;
    *(arg1 + 0xd0) = 0;
    *(arg1 + 0xd8) = ~(uVar5 >> 1) & 1;
    *(arg1 + 0xdc) = global.0x180325bf4;
    *(arg1 + 0xe0) = global.0x180325bf8;
    *(arg1 + 0xe4) = global.0x180325bfc;
    uVar6 = fcn.1802122b0();
    uStack_28 = 0;
    uStack_20 = sub.gdiplus.dll_GdipCreateFontFamilyFromName(uVar6,0,&uStack_28);
    puVar4 = sub.gdiplus.dll_GdipAlloc(0x10);
    if (puVar4 == NULL) {
        puVar4 = NULL;
    }
    else {
        uStackX_8 = 0;
        uVar3 = sub.gdiplus.dll_GdipCreateFont(uStack_28,global.0x180325bc0,0,3,&uStackX_8);
        *(puVar4 + 1) = uVar3;
        *puVar4 = uStackX_8;
    }
    *(arg1 + 0xe8) = puVar4;
    *(arg1 + 0xf0) = arg2;
    *(arg1 + 0xf8) = 0;
    *(arg1 + 0x100) = 0;
    *(arg1 + 0x108) = 0;
    *(arg1 + 0x110) = 0;
    *(arg1 + 0x124) = 0;
    *(arg1 + 300) = 0;
    sub.gdiplus.dll_GdipDeleteFontFamily(uStack_28);
    return arg1;
}

