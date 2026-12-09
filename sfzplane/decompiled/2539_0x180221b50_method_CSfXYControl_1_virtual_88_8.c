
//WARNING: Variable defined which should be unmapped: var_21h
//WARNING: Variable defined which should be unmapped: var_5h
//WARNING: Variable defined which should be unmapped: var_dh
//WARNING: Variable defined which should be unmapped: var_29h
//WARNING: Variable defined which should be unmapped: var_15h

void method.CSfXYControl.1.virtual_88_8(int64_t arg1,int64_t arg2,int64_t arg3)

{
    ulong uVar1;
    int iVar2;
    ulong *noname_1;
    ulong uVar3;
    uchar *puVar4;
    int64_t iVar5;
    int64_t iVar6;
    uchar auStack_b8 [32];
    uchar *puStack_98;
    uint uStack_90;
    ulong uStack_88;
    uchar auStack_80 [4];
    uchar auStack_7c [4];
    uchar auStack_78 [4];
    uchar auStack_74 [4];
    uchar auStack_70 [4];
    uchar auStack_6c [4];
    uchar auStack_68 [4];
    uchar auStack_64 [4];
    uchar auStack_60 [4];
    uchar auStack_5c [4];
    uint64_t uStack_58;
    int64_t var_29h;
    int64_t var_21h;
    int64_t var_15h;
    int64_t var_dh;
    int64_t var_5h;
    
    uStack_58 = global.hTemplateFile.0x180327f38 ^ auStack_b8;
    if (*(arg1 + -0x40) != 0) {
        fcn.180210ab0(*(arg1 + -0x40),arg2,*(arg1 + -0x38),arg3);
    }
    if (*(arg1 + 0x30) == 0) {
        iVar6 = 0;
        if (global.0x18032fdc0 != 0) {
            iVar6 = *(global.0x18032fdc0 + 8);
        }
        if (iVar6 != 0) {
            iVar2 = sub.gdiplus.dll_GdipSetSmoothingMode(*arg2,2);
            if (iVar2 != 0) {
                *(arg2 + 8) = iVar2;
            }
            uStack_90 = *(arg1 + -0x2c);
            uVar3 = 0;
            puStack_98 = CONCAT44(puStack_98._4_4_,*(arg1 + -0x30));
            iVar2 = sub.gdiplus.dll_GdipDrawImageRectI(*arg2,*(iVar6 + 8),0,0);
            if (iVar2 != 0) {
                *(arg2 + 8) = iVar2;
            }
            if (*(arg1 + 0x1d8) != 0) {
                noname_1 = &uStack_88;
                uStack_88 = 0;
                sub.gdiplus.dll_GdipCreateSolidFill(0x40ffffff);
                uVar1 = uStack_88;
                puVar4 = auStack_80;
                iVar6 = 5;
                do {
                    iVar5 = iVar6;
                    fcn.180223d60(puVar4);
                    puVar4 = puVar4 + 8;
                    iVar6 = iVar5 + -1;
                } while (iVar6 != 0);
                puStack_98 = auStack_7c;
                fcn.1802213b0(arg1 - 0x58,noname_1,uVar3,auStack_80);
                puStack_98 = auStack_74;
                fcn.1802213b0(arg1 - 0x58,noname_1,uVar3,auStack_78);
                puStack_98 = auStack_6c;
                fcn.1802213b0(arg1 - 0x58,noname_1,uVar3,auStack_70);
                puStack_98 = auStack_64;
                fcn.1802213b0(arg1 - 0x58,noname_1,uVar3,auStack_68);
                puStack_98 = auStack_5c;
                fcn.1802213b0(arg1 - 0x58,noname_1,uVar3,auStack_60);
                puVar4 = auStack_80;
                puStack_98 = puStack_98 & 0xffffffff00000000;
                uVar3 = uVar1;
                iVar2 = sub.gdiplus.dll_GdipFillPolygonI(*arg2,uVar1,puVar4,iVar5 + 4);
                if (iVar2 != 0) {
                    *(arg2 + 8) = iVar2;
                }
                puStack_98 = auStack_7c;
                fcn.1802213b0(arg1 - 0x58,uVar3,puVar4,auStack_80);
                puStack_98 = auStack_74;
                fcn.1802213b0(arg1 - 0x58,uVar3,puVar4,auStack_78);
                puStack_98 = auStack_6c;
                fcn.1802213b0(arg1 - 0x58,uVar3,puVar4,auStack_70);
                puStack_98 = auStack_64;
                fcn.1802213b0(arg1 - 0x58,uVar3,puVar4,auStack_68);
                puStack_98 = auStack_5c;
                fcn.1802213b0(arg1 - 0x58,uVar3,puVar4,auStack_60);
                puStack_98 = puStack_98 & 0xffffffff00000000;
                iVar2 = sub.gdiplus.dll_GdipFillPolygonI(*arg2,uVar1,auStack_80,5);
                if (iVar2 != 0) {
                    *(arg2 + 8) = iVar2;
                }
                sub.gdiplus.dll_GdipDeleteBrush(uVar1);
            }
        }
    }
    fcn.1802a2a80(uStack_58 ^ auStack_b8);
    return;
}

