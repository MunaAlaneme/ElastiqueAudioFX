
void sym.sfzplane_x64.dll__SfGetUIPenWithStyle__YAPEAUHPEN____W4ColorType_Skinning__H_Z(int64_t arg1,int64_t arg2)

{
    int64_t iVar1;
    uint uVar2;
    uint32_t uVar3;
    ulong uVar4;
    int iVar5;
    int64_t *piVar6;
    uint32_t uVar7;
    int64_t iVar8;
    uint32_t uVar9;
    int iVar10;
    uchar auStack_48 [32];
    uint uStack_28;
    ulong uStack_24;
    uint64_t uStack_18;
    
    //struct HPEN__ * __ptr64 __cdecl SfGetUIPenWithStyle(enum Skinning::ColorType, int)
    uStack_18 = global.hTemplateFile.0x180327f38 ^ auStack_48;
    iVar10 = arg2;
    iVar8 = iVar10;
    iVar5 = arg1;
    if (2 < iVar10) {
        (*_sym.imp.GDI32.dll_GetStockObject)(7);
        goto code_r0x00018023efeb;
    }
    if (iVar5 < 0x1f) {
        uVar4 = sym.sfzplane_x64.dll_SfGetUIColor(arg1 & 0xffffffff,iVar10);
        uVar7 = uVar4;
        if (iVar10 == 2) {
            uVar9 = uVar4 >> 8 & 0xff;
            uVar3 = uVar4 >> 0x10 & 0xff;
            iVar10 = (uVar3 + uVar9 + (uVar7 & 0xff)) / 3 + 0xc0;
            uVar7 = ((iVar10 + uVar9) / 3 & 0xff) << 8 | ((iVar10 + uVar3) / 3 & 0xff) << 0x10 |
                    (iVar10 + (uVar7 & 0xff)) / 3 & 0xff;
        }
        uStack_24 = 2;
        iVar1 = iVar8 + iVar5 * 3;
        uStack_28 = 0;
        piVar6 = iVar1 * 8 + 0x180330710;
        if (*(iVar1 * 8 + 0x180330710) != 0) goto code_r0x00018023efeb;
        uVar2 = *(auStack_48 + iVar8 * 4 + 0x20);
code_r0x00018023efc5:
        uStack_24 = 2;
        uStack_28 = 0;
        iVar8 = (*_sym.imp.GDI32.dll_CreatePen)(uVar2,1,uVar7);
        *piVar6 = iVar8;
        if (iVar8 != 0) goto code_r0x00018023efeb;
    }
    else if (iVar5 - 100U < 0xa0) {
        uVar4 = sym.sfzplane_x64.dll_SfGetUIColorAbsolute(arg1 & 0xffffffff,arg2);
        uVar7 = uVar4;
        if (iVar10 == 2) {
            uVar9 = uVar4 >> 8 & 0xff;
            uVar3 = uVar4 >> 0x10 & 0xff;
            iVar10 = (uVar3 + (uVar7 & 0xff) + uVar9) / 3 + 0xc0;
            uVar7 = ((iVar10 + uVar9) / 3 & 0xff) << 8 | ((iVar10 + uVar3) / 3 & 0xff) << 0x10 |
                    (iVar10 + (uVar7 & 0xff)) / 3 & 0xff;
        }
        uStack_24 = 2;
        uStack_28 = 0;
        iVar1 = iVar8 + (iVar5 + -100) * 3;
        piVar6 = iVar1 * 8 + 0x180330a00;
        if (*(iVar1 * 8 + 0x180330a00) != 0) goto code_r0x00018023efeb;
        uVar2 = *(auStack_48 + iVar8 * 4 + 0x20);
        goto code_r0x00018023efc5;
    }
    (*_sym.imp.GDI32.dll_GetStockObject)(7);
code_r0x00018023efeb:
    fcn.1802a2a80(uStack_18 ^ auStack_48);
    return;
}

