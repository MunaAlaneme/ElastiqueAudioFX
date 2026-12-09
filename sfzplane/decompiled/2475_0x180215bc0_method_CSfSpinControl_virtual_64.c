
void method.CSfSpinControl.virtual_64(int64_t arg1,int64_t arg2)

{
    int iVar1;
    ulong uVar2;
    int64_t iVar3;
    int iVar4;
    uint64_t uVar5;
    int64_t iVar6;
    uchar auStack_88 [32];
    uint uStack_68;
    uint uStack_60;
    ulong uStack_58;
    int iStack_50;
    ulong uStack_48;
    int aiStack_40 [4];
    uchar auStack_30 [16];
    uint64_t uStack_20;
    
    uStack_20 = global.hTemplateFile.0x180327f38 ^ auStack_88;
    if ((*(arg1 + 0x20) == 0) || (arg2 == 0)) goto code_r0x000180215d7c;
    (*_sym.imp.USER32.dll_GetClientRect)(*(arg1 + 0x20),auStack_30);
    (*_sym.imp.GDI32.dll_GetClipBox)(arg2,aiStack_40);
    uVar2 = fcn.180211a30(arg1,arg2);
    iVar6 = 0;
    uStack_48 = 0;
    iStack_50 = sub.gdiplus.dll_GdipCreateFromHDC(uVar2,&uStack_48);
    uStack_58 = uStack_48;
    if (*(arg1 + 0x18) == 0) {
        if ((*(arg1 + 8) != 0) &&
           (iVar3 = (*_sym.imp.USER32.dll_SendMessageW)(*(arg1 + 8),0x138,arg2,*(arg1 + 0x20)), iVar3 != 0)) {
            (*_sym.imp.USER32.dll_FillRect)(uVar2,aiStack_40,iVar3);
        }
    }
    else {
        fcn.180210ab0(*(arg1 + 0x18),&uStack_58,*(arg1 + 0x20),aiStack_40);
    }
    iVar1 = *(arg1 + 0xbc);
    iVar4 = 0;
    if (iVar1 == 1) {
        iVar4 = 2;
    }
    else if (iVar1 == 2) {
        iVar4 = 1;
    }
    else if (iVar1 == 3) {
        iVar4 = 3;
    }
    if (*(arg1 + 0x58) == 0) {
        if (iVar4 == 0) {
            uVar5 = global.0x180325bd0;
        }
        else if (iVar4 == 1) {
            uVar5 = global.0x180325bd8;
        }
        else if (iVar4 == 2) {
            uVar5 = global.0x180325be0;
        }
        else {
            if (iVar4 != 3) goto code_r0x000180215d31;
            uVar5 = global.0x180325be8;
        }
        if (uVar5 != 0) {
            iVar6 = *(uVar5 + 8);
        }
    }
code_r0x000180215d31:
    if (iVar6 != 0) {
        uStack_68 = *(arg1 + 0x28);
        uStack_60 = *(arg1 + 0x2c);
        iVar1 = sub.gdiplus.dll_GdipDrawImageRectI(uStack_58,*(iVar6 + 8),0,0);
        if (iVar1 != 0) {
            iStack_50 = iVar1;
        }
    }
    sub.gdiplus.dll_GdipDeleteGraphics(uStack_58);
    fcn.180211ae0(arg1);
code_r0x000180215d7c:
    fcn.1802a2a80(uStack_20 ^ auStack_88);
    return;
}

