
void fcn.180224a30(void)

{
    uchar uVar1;
    uint uVar2;
    uchar uVar3;
    uint uVar4;
    uint uVar5;
    uint uVar6;
    uint uVar7;
    ulong uVar8;
    HGDIOBJ HVar9;
    uint64_t uVar10;
    uint uStackX_8;
    uint uStackX_10;
    uint uStackX_18;
    uint uStackX_20;
    DWORD var_30h;
    DWORD var_38h;
    DWORD var_40h;
    DWORD var_48h;
    
    uVar4 = (*_sym.imp.USER32.dll_GetSysColor)(0x12);
    uVar5 = (*_sym.imp.USER32.dll_GetSysColor)(0xf);
    uVar6 = (*_sym.imp.USER32.dll_GetSysColor)(0x10);
    uVar7 = (*_sym.imp.USER32.dll_GetSysColor)(0x14);
    uStackX_18._2_1_ = uVar4 >> 0x10;
    uVar3 = uStackX_18._2_1_;
    uStackX_18._0_1_ = uVar4;
    uVar1 = uStackX_18;
    uStackX_18._1_3_ = uVar4 >> 8;
    uStackX_18 = CONCAT31(uStackX_18._1_3_,uVar3);
    uVar2 = uStackX_18;
    uStackX_8._2_1_ = uVar5 >> 0x10;
    uVar3 = uStackX_8._2_1_;
    uStackX_18._3_1_ = uVar4 >> 0x18;
    uStackX_18._0_2_ = uVar2;
    uStackX_18._0_3_ = CONCAT12(uVar1,uStackX_18);
    uStackX_8._0_1_ = uVar5;
    uVar1 = uStackX_8;
    uStackX_8._1_3_ = uVar5 >> 8;
    uStackX_8 = CONCAT31(uStackX_8._1_3_,uVar3);
    uVar2 = uStackX_8;
    uStackX_10._2_1_ = uVar6 >> 0x10;
    uVar3 = uStackX_10._2_1_;
    uStackX_8._3_1_ = uVar5 >> 0x18;
    uStackX_8._0_2_ = uVar2;
    uStackX_8._0_3_ = CONCAT12(uVar1,uStackX_8);
    uStackX_10._0_1_ = uVar6;
    uVar1 = uStackX_10;
    uStackX_10._1_3_ = uVar6 >> 8;
    uStackX_10 = CONCAT31(uStackX_10._1_3_,uVar3);
    uVar2 = uStackX_10;
    uStackX_20._3_1_ = uVar7 >> 0x18;
    uStackX_20._0_2_ = uVar7;
    uStackX_20._0_3_ = CONCAT12(uVar7,uStackX_20);
    uStackX_20 = CONCAT31(uStackX_20._1_3_,uVar7 >> 0x10);
    uStackX_10._3_1_ = uVar6 >> 0x18;
    uStackX_10._0_2_ = uVar2;
    uStackX_10._0_3_ = CONCAT12(uVar1,uStackX_10);
    if ((((global.hgdiobj.0x18032fdc8 == 0) || (uStackX_18 != global.0x1803261a8)) || (uStackX_8 != global.0x1803261c4))
       || ((uStackX_10 != global.0x1803261c8 || (uStackX_20 != global.0x1803261e4)))) {
        global.0x1803261a8 = uStackX_18;
        global.0x1803261c4 = uStackX_8;
        global.0x1803261c8 = uStackX_10;
        global.0x1803261e4 = uStackX_20;
        if (global.hgdiobj.0x18032fdc8 != 0) {
            (*_sym.imp.GDI32.dll_DeleteObject)();
        }
        global.hgdiobj.0x18032fdc8 = 0;
        uVar8 = (*_sym.imp.USER32.dll_GetDC)(0);
        HVar9 = (*_sym.imp.GDI32.dll_CreateDIBitmap)(uVar8,0x180326180,4,"wwww\awwwwxwww",0x180326180,0);
        (*_sym.imp.USER32.dll_ReleaseDC)(0,uVar8);
        global.hgdiobj.0x18032fdc8 = HVar9;
    }
    uVar4 = sym.sfzplane_x64.dll__SfGetUIColor__YAKW4ColorType_Skinning___Z(0xef);
    uVar5 = sym.sfzplane_x64.dll__SfGetUIColor__YAKW4ColorType_Skinning___Z(0xed);
    uVar6 = sym.sfzplane_x64.dll__SfGetUIColor__YAKW4ColorType_Skinning___Z(0xf8);
    uVar7 = sym.sfzplane_x64.dll__SfGetUIColor__YAKW4ColorType_Skinning___Z(0xf0);
    uStackX_18._2_1_ = uVar4 >> 0x10;
    uVar3 = uStackX_18._2_1_;
    uStackX_18._0_1_ = uVar4;
    uVar1 = uStackX_18;
    uStackX_18._1_3_ = uVar4 >> 8;
    uStackX_18 = CONCAT31(uStackX_18._1_3_,uVar3);
    uVar2 = uStackX_18;
    uStackX_8._2_1_ = uVar5 >> 0x10;
    uVar3 = uStackX_8._2_1_;
    uStackX_18._3_1_ = uVar4 >> 0x18;
    uStackX_18._0_2_ = uVar2;
    uStackX_18._0_3_ = CONCAT12(uVar1,uStackX_18);
    uStackX_8._0_1_ = uVar5;
    uVar1 = uStackX_8;
    uStackX_8._1_3_ = uVar5 >> 8;
    uStackX_8 = CONCAT31(uStackX_8._1_3_,uVar3);
    uVar2 = uStackX_8;
    uStackX_10._2_1_ = uVar6 >> 0x10;
    uVar3 = uStackX_10._2_1_;
    uStackX_8._3_1_ = uVar5 >> 0x18;
    uStackX_8._0_2_ = uVar2;
    uStackX_8._0_3_ = CONCAT12(uVar1,uStackX_8);
    uStackX_10._0_1_ = uVar6;
    uVar1 = uStackX_10;
    uStackX_10._1_3_ = uVar6 >> 8;
    uStackX_10 = CONCAT31(uStackX_10._1_3_,uVar3);
    uVar2 = uStackX_10;
    uStackX_20._3_1_ = uVar7 >> 0x18;
    uStackX_20._0_2_ = uVar7;
    uStackX_20._0_3_ = CONCAT12(uVar7,uStackX_20);
    uStackX_20 = CONCAT31(uStackX_20._1_3_,uVar7 >> 0x10);
    uStackX_10._3_1_ = uVar6 >> 0x18;
    uStackX_10._0_2_ = uVar2;
    uStackX_10._0_3_ = CONCAT12(uVar1,uStackX_10);
    if (((global.0x18032fdd8 == 0) || (uStackX_18 != global.0x1803261a8)) ||
       ((uStackX_8 != global.0x1803261c4 || ((uStackX_10 != global.0x1803261c8 || (uStackX_20 != global.0x1803261e4)))))
       ) {
        global.0x1803261a8 = uStackX_18;
        global.0x1803261c4 = uStackX_8;
        global.0x1803261c8 = uStackX_10;
        global.0x1803261e4 = uStackX_20;
        if (global.0x18032fdd8 != 0) {
            (*_sym.imp.GDI32.dll_DeleteObject)();
        }
        global.0x18032fdd8 = 0;
        uVar8 = (*_sym.imp.USER32.dll_GetDC)(0);
        uVar10 = (*_sym.imp.GDI32.dll_CreateDIBitmap)(uVar8,0x180326180,4,"wwww\awwwwxwww",0x180326180,0);
        (*_sym.imp.USER32.dll_ReleaseDC)(0,uVar8);
        global.0x18032fdd8 = uVar10;
    }
    uVar4 = (*_sym.imp.USER32.dll_GetSysColor)(0x12);
    uVar5 = (*_sym.imp.USER32.dll_GetSysColor)(0xf);
    uVar6 = (*_sym.imp.USER32.dll_GetSysColor)(0x10);
    uVar7 = (*_sym.imp.USER32.dll_GetSysColor)(0x14);
    uStackX_18._2_1_ = uVar4 >> 0x10;
    uVar3 = uStackX_18._2_1_;
    uStackX_18._0_1_ = uVar4;
    uVar1 = uStackX_18;
    uStackX_18._1_3_ = uVar4 >> 8;
    uStackX_18 = CONCAT31(uStackX_18._1_3_,uVar3);
    uVar2 = uStackX_18;
    uStackX_8._2_1_ = uVar5 >> 0x10;
    uVar3 = uStackX_8._2_1_;
    uStackX_18._3_1_ = uVar4 >> 0x18;
    uStackX_18._0_2_ = uVar2;
    uStackX_18._0_3_ = CONCAT12(uVar1,uStackX_18);
    uStackX_8._0_1_ = uVar5;
    uVar1 = uStackX_8;
    uStackX_8._1_3_ = uVar5 >> 8;
    uStackX_8 = CONCAT31(uStackX_8._1_3_,uVar3);
    uVar2 = uStackX_8;
    uStackX_10._2_1_ = uVar6 >> 0x10;
    uVar3 = uStackX_10._2_1_;
    uStackX_8._3_1_ = uVar5 >> 0x18;
    uStackX_8._0_2_ = uVar2;
    uStackX_8._0_3_ = CONCAT12(uVar1,uStackX_8);
    uStackX_10._0_1_ = uVar6;
    uVar1 = uStackX_10;
    uStackX_10._1_3_ = uVar6 >> 8;
    uStackX_10 = CONCAT31(uStackX_10._1_3_,uVar3);
    uVar2 = uStackX_10;
    uStackX_20._3_1_ = uVar7 >> 0x18;
    uStackX_20._0_2_ = uVar7;
    uStackX_20._0_3_ = CONCAT12(uVar7,uStackX_20);
    uStackX_20 = CONCAT31(uStackX_20._1_3_,uVar7 >> 0x10);
    uStackX_10._3_1_ = uVar6 >> 0x18;
    uStackX_10._0_2_ = uVar2;
    uStackX_10._0_3_ = CONCAT12(uVar1,uStackX_10);
    if ((((global.hgdiobj.0x18032fdd0 == 0) || (uStackX_18 != global.0x180326218)) || (uStackX_8 != global.0x180326234))
       || ((uStackX_10 != global.0x180326238 || (uStackX_20 != global.0x180326254)))) {
        global.0x180326218 = uStackX_18;
        global.0x180326234 = uStackX_8;
        global.0x180326238 = uStackX_10;
        global.0x180326254 = uStackX_20;
        if (global.hgdiobj.0x18032fdd0 != 0) {
            (*_sym.imp.GDI32.dll_DeleteObject)();
        }
        global.hgdiobj.0x18032fdd0 = 0;
        uVar8 = (*_sym.imp.USER32.dll_GetDC)(0);
        HVar9 = (*_sym.imp.GDI32.dll_CreateDIBitmap)(uVar8,0x1803261f0,4,0x1802cdfb0,0x1803261f0,0);
        (*_sym.imp.USER32.dll_ReleaseDC)(0);
        uStackX_10 = uVar8;
        global.hgdiobj.0x18032fdd0 = HVar9;
    }
    uVar4 = sym.sfzplane_x64.dll_SfGetSysColor(0x12,uStackX_10);
    uVar5 = sym.sfzplane_x64.dll_SfGetSysColor(0xf,uStackX_10);
    uVar6 = sym.sfzplane_x64.dll_SfGetSysColor(0x10,uStackX_10);
    uVar7 = sym.sfzplane_x64.dll_SfGetSysColor(0x14,uStackX_10);
    uStackX_18._2_1_ = uVar4 >> 0x10;
    uVar3 = uStackX_18._2_1_;
    uStackX_18._0_1_ = uVar4;
    uVar1 = uStackX_18;
    uStackX_18._1_3_ = uVar4 >> 8;
    uStackX_18 = CONCAT31(uStackX_18._1_3_,uVar3);
    uVar2 = uStackX_18;
    uStackX_8._2_1_ = uVar5 >> 0x10;
    uVar3 = uStackX_8._2_1_;
    uStackX_18._3_1_ = uVar4 >> 0x18;
    uStackX_18._0_2_ = uVar2;
    uStackX_18._0_3_ = CONCAT12(uVar1,uStackX_18);
    uStackX_8._0_1_ = uVar5;
    uVar1 = uStackX_8;
    uStackX_8._1_3_ = uVar5 >> 8;
    uStackX_8 = CONCAT31(uStackX_8._1_3_,uVar3);
    uVar2 = uStackX_8;
    uStackX_10._2_1_ = uVar6 >> 0x10;
    uVar3 = uStackX_10._2_1_;
    uStackX_8._3_1_ = uVar5 >> 0x18;
    uStackX_8._0_2_ = uVar2;
    uStackX_8._0_3_ = CONCAT12(uVar1,uStackX_8);
    uStackX_10._0_1_ = uVar6;
    uVar1 = uStackX_10;
    uStackX_10._1_3_ = uVar6 >> 8;
    uStackX_10 = CONCAT31(uStackX_10._1_3_,uVar3);
    uVar2 = uStackX_10;
    uStackX_20._3_1_ = uVar7 >> 0x18;
    uStackX_20._0_2_ = uVar7;
    uStackX_20._0_3_ = CONCAT12(uVar7,uStackX_20);
    uStackX_20 = CONCAT31(uStackX_20._1_3_,uVar7 >> 0x10);
    uStackX_10._3_1_ = uVar6 >> 0x18;
    uStackX_10._0_2_ = uVar2;
    uStackX_10._0_3_ = CONCAT12(uVar1,uStackX_10);
    if (((global.0x18032fde0 == 0) || (uStackX_18 != global.0x180326218)) ||
       ((uStackX_8 != global.0x180326234 || ((uStackX_10 != global.0x180326238 || (uStackX_20 != global.0x180326254)))))
       ) {
        global.0x180326218 = uStackX_18;
        global.0x180326234 = uStackX_8;
        global.0x180326238 = uStackX_10;
        global.0x180326254 = uStackX_20;
        if (global.0x18032fde0 != 0) {
            (*_sym.imp.GDI32.dll_DeleteObject)();
        }
        global.0x18032fde0 = 0;
        uVar8 = (*_sym.imp.USER32.dll_GetDC)(0);
        uVar10 = (*_sym.imp.GDI32.dll_CreateDIBitmap)(uVar8,0x1803261f0,4,0x1802cdfb0,0x1803261f0,0);
        (*_sym.imp.USER32.dll_ReleaseDC)(0,uVar8);
        global.0x18032fde0 = uVar10;
    }
    return;
}

