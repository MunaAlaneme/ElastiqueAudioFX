
void method.CSfSliderControl.virtual_64(uint64_t arg1,int64_t arg2)

{
    uint uVar1;
    uint uVar2;
    int iVar3;
    uint uVar4;
    int iVar5;
    int64_t iVar6;
    int64_t iVar7;
    uint64_t uVar8;
    bool bVar9;
    uchar auStack_d8 [32];
    int iStack_b8;
    uint uStack_b0;
    int iStack_a8;
    uint uStack_a0;
    int iStack_98;
    uint uStack_90;
    uint uStack_88;
    ulong uStack_80;
    ulong uStack_78;
    ulong uStack_70;
    ulong uStack_68;
    int iStack_60;
    ulong uStack_58;
    int aiStack_50 [4];
    uint64_t uStack_40;
    
    uStack_40 = global.hTemplateFile.0x180327f38 ^ auStack_d8;
    if (((*(arg1 + 0x20) == 0) || (arg2 == 0)) || (iVar6 = fcn.180211a30(arg1,arg2), iVar6 == 0))
    goto code_r0x00018021ec45;
    (*_sym.imp.GDI32.dll_GetClipBox)(arg2,aiStack_50);
    uStack_58 = 0;
    iStack_60 = sub.gdiplus.dll_GdipCreateFromHDC(iVar6,&uStack_58);
    uStack_68 = uStack_58;
    iStack_b8 = 0;
    fcn.180210880(arg1 + 0x58,&uStack_68,aiStack_50,0);
    iVar3 = (*_sym.imp.USER32.dll_IsWindowEnabled)(*(arg1 + 0x20));
    iVar5 = *(arg1 + 0x88);
    bVar9 = iVar3 != 0;
    if ((iVar5 == 0) && (global.0x180326058 != 0)) {
        iVar6 = *(global.0x180326058 + 8);
    }
    else {
        iVar6 = 0;
    }
    if (!bVar9) {
        if ((iVar5 == 0) && (global.0x180326068 != 0)) {
            iVar7 = *(global.0x180326068 + 8);
        }
        else {
            iVar7 = 0;
        }
        if (iVar7 != 0) {
            if ((iVar5 == 0) && (global.0x180326068 != 0)) {
                iVar6 = *(global.0x180326068 + 8);
            }
            else {
                iVar6 = 0;
            }
        }
    }
    if (iVar6 != 0) {
        uVar1 = *(arg1 + 0x138);
        uVar2 = *(arg1 + 0x140);
        iVar3 = fcn.1802117b0(iVar6);
        uVar4 = fcn.180211770(iVar6);
        iVar5 = *(arg1 + 0x88);
        if ((iVar5 == 0) && (global.0x180326058 != 0)) {
            iVar6 = *(global.0x180326058 + 8);
        }
        else {
            iVar6 = 0;
        }
        if (!bVar9) {
            if ((iVar5 == 0) && (global.0x180326068 != 0)) {
                iVar7 = *(global.0x180326068 + 8);
            }
            else {
                iVar7 = 0;
            }
            if (iVar7 != 0) {
                if ((iVar5 == 0) && (global.0x180326068 != 0)) {
                    iVar6 = *(global.0x180326068 + 8);
                }
                else {
                    iVar6 = 0;
                }
            }
        }
        if (iVar6 != 0) {
            uStack_70 = 0;
            uStack_78 = 0;
            uStack_80 = 0;
            uStack_88 = 2;
            iStack_a8 = iVar3 / 3;
            iStack_b8 = *(arg1 + 0x148) - *(arg1 + 0x144);
            uStack_a0 = 0;
            uStack_b0 = uVar2;
            iStack_98 = iStack_a8;
            uStack_90 = uVar4;
            iVar5 = sub.gdiplus.dll_GdipDrawImageRectRectI(uStack_68,*(iVar6 + 8),*(arg1 + 0x144),uVar1);
            if (iVar5 != 0) {
                iStack_60 = iVar5;
            }
        }
    }
    iVar5 = *(arg1 + 0x88);
    if ((iVar5 == 0) && (global.0x180326050 != 0)) {
        iVar6 = *(global.0x180326050 + 8);
    }
    else {
        iVar6 = 0;
    }
    if (bVar9) {
code_r0x00018021eb45:
        if ((*(arg1 + 0x34) != 0) && (*(arg1 + 0x180) == 0)) {
            if (*(arg1 + 0x198) != 0) {
                if ((iVar5 == 0) && (global.0x180326080 != 0)) {
                    iVar7 = *(global.0x180326080 + 8);
                }
                else {
                    iVar7 = 0;
                }
                if (iVar7 != 0) {
                    if (iVar5 == 0) {
                        uVar8 = global.0x180326080;
                        goto code_r0x00018021ebc1;
                    }
                    goto code_r0x00018021ebcc;
                }
            }
            if ((iVar5 == 0) && (global.0x180326078 != 0)) {
                iVar7 = *(global.0x180326078 + 8);
            }
            else {
                iVar7 = 0;
            }
            if (iVar7 != 0) {
                if (iVar5 == 0) {
                    uVar8 = global.0x180326078;
                    goto code_r0x00018021ebc1;
                }
                goto code_r0x00018021ebcc;
            }
        }
    }
    else {
        if ((iVar5 == 0) && (global.0x180326070 != 0)) {
            iVar7 = *(global.0x180326070 + 8);
        }
        else {
            iVar7 = 0;
        }
        if (iVar7 == 0) goto code_r0x00018021eb45;
        if (iVar5 == 0) {
            uVar8 = global.0x180326070;
code_r0x00018021ebc1:
            if (uVar8 != 0) {
                iVar6 = *(uVar8 + 8);
                goto code_r0x00018021ebcf;
            }
        }
code_r0x00018021ebcc:
        iVar6 = 0;
    }
code_r0x00018021ebcf:
    if (iVar6 != 0) {
        uStack_b0 = *(arg1 + 0x108);
        iStack_b8 = *(arg1 + 0x104);
        iVar5 = sub.gdiplus.dll_GdipDrawImageRect(uStack_68,*(iVar6 + 8),*(arg1 + 0xfc),*(arg1 + 0x100));
        if (iVar5 != 0) {
            iStack_60 = iVar5;
        }
    }
    fcn.180211ae0(arg1);
    sub.gdiplus.dll_GdipDeleteGraphics(uStack_68);
code_r0x00018021ec45:
    fcn.1802a2a80(uStack_40 ^ auStack_d8);
    return;
}

