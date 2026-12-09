
void method.CSfZPlanePropPage.virtual_160(int64_t arg1)

{
    int64_t *piVar1;
    int iVar2;
    uint uVar3;
    int64_t iVar4;
    uint64_t arg2;
    int64_t arg1_00;
    uchar auStack_108 [32];
    uint uStack_e8;
    uint uStack_e0;
    uint uStack_d8;
    uint uStack_d0;
    uint uStack_c8;
    uint uStack_c0;
    uchar auStack_b8 [48];
    int aiStack_88 [7];
    uchar auStack_6c [68];
    uint64_t uStack_28;
    
    uStack_28 = global.hTemplateFile.0x180327f38 ^ auStack_108;
    global.0x18032f230 = global.0x18032f230 + 1;
    if (global.0x18032f230 == 1) {
        sub.gdiplus.dll_GdiplusStartup(0x18032f228,0x1803253c8,0x18032f218);
    }
    arg1_00 = arg1 + 0x48;
    fcn.1802106b0(arg1_00,*(arg1 + 0x28),0xff484848);
    iVar4 = (*_sym.imp.USER32.dll_SendMessageW)(*(arg1 + 0x28),0x31,0);
    if (iVar4 != 0) {
        iVar2 = (*_sym.imp.GDI32.dll_GetObjectW)(iVar4,0x5c,aiStack_88);
        if (iVar2 != 0) {
            iVar4 = (*_sym.imp.USER32.dll_GetDC)(0);
            if (iVar4 != 0) {
                uVar3 = (*_sym.imp.GDI32.dll_GetDeviceCaps)(iVar4,0x5a);
                iVar2 = (*_sym.imp.KERNEL32.dll_MulDiv)(-aiStack_88[0],0x48,uVar3);
                global.0x180325bc0 = iVar2;
                fcn.180212270(auStack_6c);
            }
        }
    }
    uStack_d0 = 0;
    uStack_d8 = 0;
    uStack_e0 = 0;
    uStack_e8 = 0;
    fcn.180219940(6,global.hModule.0x18032f460,0x4ce,0);
    uStack_d0 = 0;
    uStack_d8 = 0;
    uStack_e0 = 0x4d8;
    uStack_e8 = 0x4d7;
    fcn.180219940(4,global.hModule.0x18032f460,0x4d5,0x4d6);
    uStack_d0 = 0x505;
    uStack_d8 = 0x504;
    uStack_e0 = 0x503;
    uStack_e8 = 0x502;
    fcn.180219940(3,global.hModule.0x18032f460,0x500,0x501);
    fcn.18021c810(0,global.hModule.0x18032f460,0x4e2,0x4e3);
    uStack_c0 = 0x4c1;
    uStack_c8 = 0x4c0;
    uStack_d0 = 0x4bf;
    uStack_d8 = 0x4bd;
    uStack_e0 = 0x4bc;
    uStack_e8 = 0x4bb;
    fcn.18021f550(0,global.hModule.0x18032f460,0x4ba,0x4be);
    uStack_e0 = 0x4f9;
    uStack_e8 = 0x4f8;
    fcn.1802166b0(0,global.hModule.0x18032f460,0x4f6,0x4f7);
    fcn.180223c70(0,global.hModule.0x18032f460,0x4c4);
    fcn.180212f60(auStack_b8,*(arg1 + 0x28),global.0x18032f470,2000);
    if (arg1 == 0) {
        arg1_00 = 0;
    }
    arg2 = arg1;
    fcn.180213000(auStack_b8,arg1,arg1_00,0x1801f31b0);
    if (*(arg1 + 0x120) != 0) {
        arg2 = *(arg1 + 0xc0);
        fcn.180217b00(*(arg1 + 0x120),arg2);
    }
    if (*(arg1 + 0x128) != 0) {
        arg2 = *(arg1 + 200);
        fcn.180217b00(*(arg1 + 0x128),arg2);
    }
    if (*(arg1 + 0x130) != 0) {
        fcn.180217970(*(arg1 + 0x130));
    }
    if (*(arg1 + 0x138) != 0) {
        fcn.180217970(*(arg1 + 0x138));
    }
    piVar1 = *(arg1 + 0x148);
    if (piVar1 != NULL) {
        (**(*piVar1 + 0x108))(piVar1,*(arg1 + 0xa8));
    }
    if (*(arg1 + 0x140) != 0) {
        fcn.180217970(*(arg1 + 0x140));
    }
    if (*(arg1 + 0x158) != NULL) {
        arg2 = *(arg1 + 0xf4);
        (**(**(arg1 + 0x158) + 0x100))();
    }
    piVar1 = *(arg1 + 0x168);
    if (piVar1 != NULL) {
        (**(*piVar1 + 0x108))(piVar1,*(arg1 + 0xf8));
    }
    if (*(arg1 + 0x150) != 0) {
        arg2 = *(arg1 + 0xf4);
        fcn.180217a40(*(arg1 + 0x150),arg2);
    }
    if (*(arg1 + 0x160) != 0) {
        fcn.180217970(*(arg1 + 0x160));
    }
    piVar1 = *(arg1 + 400);
    if (piVar1 != NULL) {
        (**(*piVar1 + 0x108))(piVar1,*(arg1 + 0xb8));
    }
    if (*(arg1 + 0x198) != 0) {
        fcn.180217970(*(arg1 + 0x198));
    }
    if (*(arg1 + 0x170) != 0) {
        fcn.180220cc0(*(arg1 + 0x170));
        if (*(arg1 + 0x170) != 0) {
            fcn.180220e80(*(arg1 + 0x170),arg2,1);
        }
    }
    fcn.1801f5ac0(arg1,*(arg1 + 0x28),2);
    (*_sym.imp.USER32.dll_SetTimer)(*(arg1 + 0x28),0,0x32);
    fcn.180212fc0(auStack_b8);
    fcn.1802a2a80(uStack_28 ^ auStack_108);
    return;
}

