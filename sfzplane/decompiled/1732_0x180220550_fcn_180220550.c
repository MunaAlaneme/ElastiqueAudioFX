
int64_t fcn.180220550(int64_t arg1,int64_t noname_1,ulong noname_2,int64_t arg2)

{
    uint uVar1;
    ulong uVar2;
    ulong *puVar3;
    float fVar4;
    float fVar5;
    ulong uStackX_8;
    ulong uStack_18;
    uint uStack_10;
    
    fcn.180211870(arg1,noname_1,1);
    fcn.180210630(arg1 + 0x58);
    *arg1 = vtable.CSfXYControl.0;
    *(arg1 + 0x58) = vtable.CSfXYControl.1.0;
    *(arg1 + 0x140) = 0;
    *(arg1 + 0x138) = 0;
    *(arg1 + 0x150) = 0;
    *(arg1 + 0x148) = 0;
    *(arg1 + 0x160) = 0;
    *(arg1 + 0x158) = 0;
    *(arg1 + 0x170) = 0;
    *(arg1 + 0x168) = 0;
    *(arg1 + 0x180) = 0;
    *(arg1 + 0x178) = 0;
    global.0x18032fdb8 = global.0x18032fdb8 + 1;
    *(arg1 + 0x88) = 0;
    *(arg1 + 0xa8) = 0x3ff0000000000000;
    *(arg1 + 0xb0) = 0x3ff0000000000000;
    *(arg1 + 200) = 0x3ff0000000000000;
    *(arg1 + 0xd0) = 0x3ff0000000000000;
    *(arg1 + 0xb8) = 0x3ff0000000000000;
    fVar4 = *(arg1 + 0x2c) - global.0x1802cb754;
    *(arg1 + 0xf0) = 0x3ff0000000000000;
    *(arg1 + 0xf8) = 0x3ff0000000000000;
    *(arg1 + 0x100) = 0x3ff0000000000000;
    *(arg1 + 0x108) = 0x3ff0000000000000;
    *(arg1 + 0x118) = 0x3ff0000000000000;
    *(arg1 + 0x120) = 0x3ff0000000000000;
    *(arg1 + 0x1a8) = 0x3fb999999999999a;
    *(arg1 + 0x1b0) = 0x3fb999999999999a;
    *(arg1 + 0x8c) = 0;
    *(arg1 + 0xa0) = 0;
    *(arg1 + 0x164) = fVar4;
    fVar4 = global.0x1802cde98;
    fVar5 = *(arg1 + 0x28) - global.0x1802cb754;
    *(arg1 + 0x98) = 0;
    *(arg1 + 0xc0) = 0;
    *(arg1 + 0xd8) = 0;
    *(arg1 + 0x170) = fVar5;
    *(arg1 + 0x180) = fVar5;
    *(arg1 + 0xe0) = 0;
    *(arg1 + 0xe8) = 0;
    *(arg1 + 0x110) = 0;
    *(arg1 + 0x128) = 0;
    *(arg1 + 0x1b8) = 0x3f847ae147ae147b;
    *(arg1 + 0x1c0) = 0x3f847ae147ae147b;
    *(arg1 + 0x130) = 2;
    *(arg1 + 0x134) = 2;
    *(arg1 + 0x188) = 0x40600000;
    *(arg1 + 0x18c) = 0x40600000;
    *(arg1 + 0x13c) = 0;
    *(arg1 + 0x140) = 0x40e00000;
    *(arg1 + 0x144) = 0x40e00000;
    *(arg1 + 0x14c) = 0;
    *(arg1 + 0x150) = 0x40e00000;
    *(arg1 + 0x154) = 0x40e00000;
    *(arg1 + 0x168) = 0x40000000;
    *(arg1 + 0x178) = 0x40000000;
    *(arg1 + 0x15c) = 0x40000000;
    *(arg1 + 0x160) = 0x40e00000;
    *(arg1 + 0x174) = 0x40e00000;
    *(arg1 + 0x184) = 0x40e00000;
    fVar4 = sub.api_ms_win_crt_math_l1_1_0.dll_ceilf(fVar4);
    *(arg1 + 400) = fVar4 + 2;
    *(arg1 + 0x194) = 0;
    *(arg1 + 0x19c) = 0x3f800000;
    *(arg1 + 0x1a0) = 0x3f800000;
    *(arg1 + 0x1c8) = 0;
    *(arg1 + 0x1d0) = 0;
    *(arg1 + 0x1d8) = 0;
    *(arg1 + 0x1e0) = 0;
    *(arg1 + 0x1e8) = 0;
    *(arg1 + 0x1f0) = 0;
    *(arg1 + 0x1f8) = 0;
    *(arg1 + 0x200) = 0;
    *(arg1 + 0x208) = 0xffffffffffffffff;
    *(arg1 + 0x210) = 0;
    *(arg1 + 0x218) = 0;
    *(arg1 + 0x220) = 0;
    *(arg1 + 0x228) = 0;
    *(arg1 + 0x230) = 0;
    *(arg1 + 0x238) = 0;
    uVar2 = fcn.1802122b0();
    uStack_18 = 0;
    uStack_10 = sub.gdiplus.dll_GdipCreateFontFamilyFromName(uVar2,0,&uStack_18);
    puVar3 = sub.gdiplus.dll_GdipAlloc(0x10);
    if (puVar3 == NULL) {
        puVar3 = NULL;
    }
    else {
        uStackX_8 = 0;
        uVar1 = sub.gdiplus.dll_GdipCreateFont(uStack_18,global.0x1802cde9c,0,3,&uStackX_8);
        *puVar3 = uStackX_8;
        *(puVar3 + 1) = uVar1;
    }
    *(arg1 + 0x240) = puVar3;
    sub.gdiplus.dll_GdipDeleteFontFamily(uStack_18);
    return arg1;
}

