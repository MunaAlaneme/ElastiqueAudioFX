
int64_t fcn.18021ce30(int64_t arg1,int64_t noname_1,int64_t arg2,int64_t arg3)

{
    int64_t arg1_00;
    ulong uVar1;
    
    fcn.180211870(arg1,noname_1,1);
    fcn.180210630(arg1 + 0x58);
    *arg1 = vtable.CSfSliderControl.0;
    *(arg1 + 0x58) = vtable.CSfSliderControl.1.0;
    *(arg1 + 0x104) = 0;
    *(arg1 + 0xfc) = 0;
    *(arg1 + 0x11c) = 0;
    *(arg1 + 0x114) = 0;
    *(arg1 + 300) = 0;
    *(arg1 + 0x124) = 0;
    *(arg1 + 0x13c) = 0;
    *(arg1 + 0x134) = 0;
    *(arg1 + 0x150) = 0;
    *(arg1 + 0x158) = 0;
    *(arg1 + 0x160) = 0;
    *(arg1 + 0x19c) = 0xff000000;
    *(arg1 + 0x1a0) = 0xff000000;
    *(arg1 + 0x1a4) = 0xff000000;
    global.0x18032fdb0 = global.0x18032fdb0 + 1;
    *(arg1 + 0x90) = arg2;
    *(arg1 + 0x88) = 0;
    *(arg1 + 0xa8) = 0x3ff0000000000000;
    *(arg1 + 0xc0) = 0x3ff0000000000000;
    *(arg1 + 200) = 0x3ff0000000000000;
    *(arg1 + 0xd0) = 0x3ff0000000000000;
    *(arg1 + 0xe0) = 0x3fb999999999999a;
    *(arg1 + 0xe8) = 0x3fb999999999999a;
    *(arg1 + 0xf0) = 0x3fb999999999999a;
    *(arg1 + 0x8c) = 0;
    *(arg1 + 0xa0) = 0;
    *(arg1 + 0x98) = 0;
    *(arg1 + 0xb0) = 0;
    *(arg1 + 0xb8) = 0;
    *(arg1 + 0xd8) = 0;
    *(arg1 + 0xf8) = 2;
    *(arg1 + 0xfc) = 0;
    *(arg1 + 0x104) = 0;
    *(arg1 + 0x10c) = *(*(arg1 + 0x88) * 0x48 + 0x180326040);
    *(arg1 + 0x110) = 1;
    *(arg1 + 0x124) = 0;
    *(arg1 + 300) = 0;
    *(arg1 + 0x114) = 0;
    *(arg1 + 0x11c) = 0;
    *(arg1 + 0x144) = 0;
    *(arg1 + 0x168) = 7;
    *(arg1 + 0x170) = 0;
    *(arg1 + 0x178) = 0;
    *(arg1 + 0x180) = 0;
    *(arg1 + 0x184) = 0;
    *(arg1 + 0x188) = 0;
    *(arg1 + 0x18c) = 0;
    *(arg1 + 400) = 0;
    *(arg1 + 0x198) = 0;
    *(arg1 + 0x19c) = global.0x180326088;
    *(arg1 + 0x1a0) = global.0x18032608c;
    *(arg1 + 0x1a4) = global.0x180326090;
    arg1_00 = sym.sfzplane_x64.dll_SfGetUIFont(0x6e);
    uVar1 = fcn.180212440(arg1_00);
    *(arg1 + 0x1a8) = uVar1;
    return arg1;
}

