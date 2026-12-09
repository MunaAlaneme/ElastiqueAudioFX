
void method.CSfButtonControl.virtual_160(int64_t arg1,int64_t arg2)

{
    float *pfVar1;
    ulong uVar2;
    int64_t iVar3;
    int iVar4;
    int64_t in_R8;
    ulong uVar5;
    int64_t in_R9;
    float fVar6;
    float fVar7;
    float fVar8;
    float fVar9;
    ulong uStackX_8;
    
    fcn.180212150(arg1,arg2,in_R8,in_R9);
    fVar6 = fcn.180212530(*(arg1 + 0x20));
    fVar7 = fcn.1802125b0(*(arg1 + 0x20));
    if (*(arg1 + 0x108) == 0) {
        iVar4 = 0;
    }
    else {
        iVar4 = *(arg1 + 0x110);
    }
    iVar3 = *(arg1 + 0x88) * 0x60;
    fVar8 = fVar6 * *(iVar3 + 0x180325c04);
    *(arg1 + 0x114) = fVar8;
    fVar9 = fVar7 * *(iVar3 + 0x180325c08);
    *(arg1 + 0x118) = fVar9;
    *(arg1 + 0x11c) = ((*(arg1 + 0x28) - iVar4) - fVar8) + fVar6 * *(iVar3 + 0x180325c0c);
    *(arg1 + 0x120) = fVar7 * *(iVar3 + 0x180325c10) + (*(arg1 + 0x2c) - fVar9);
    if (*(arg1 + 0x88) != 3) {
        fVar8 = fVar6 * *(iVar3 + 0x180325c14);
        *(arg1 + 0x124) = fVar8;
        fVar9 = fVar7 * *(iVar3 + 0x180325c18);
        *(arg1 + 0x128) = fVar9;
        *(arg1 + 300) = fVar6 * *(iVar3 + 0x180325c1c) + (*(arg1 + 0x28) - fVar8);
        *(arg1 + 0x130) = fVar7 * *(iVar3 + 0x180325c20) + (*(arg1 + 0x2c) - fVar9);
        return;
    }
    if (*(arg1 + 0xd0) == 0) {
        return;
    }
    iVar3 = (*_sym.imp.USER32.dll_GetDC)(*(arg1 + 0x20));
    if (iVar3 == 0) {
        return;
    }
    uStackX_8 = 0;
    sub.gdiplus.dll_GdipCreateFromHDC(iVar3,&uStackX_8);
    uVar2 = uStackX_8;
    if (*(arg1 + 0xe8) == NULL) {
        uVar5 = 0;
    }
    else {
        uVar5 = **(arg1 + 0xe8);
    }
    pfVar1 = arg1 + 0x124;
    sub.gdiplus.dll_GdipMeasureString(uStackX_8,*(arg1 + 0xd0),0xffffffff,uVar5,arg1 + 0x114,0,pfVar1,0,0);
    (*_sym.imp.USER32.dll_ReleaseDC)(*(arg1 + 0x20),iVar3);
    fVar6 = global.0x1802cd978;
    if (*(arg1 + 0xd8) == 1) {
        fVar7 = (*(arg1 + 0x11c) - *(arg1 + 300)) * global.0x1802cd978;
    }
    else {
        if (*(arg1 + 0xd8) != 2) goto code_r0x000180218975;
        fVar7 = *(arg1 + 0x11c) - *(arg1 + 300);
    }
    *pfVar1 = fVar7 + *pfVar1;
code_r0x000180218975:
    *(arg1 + 0x128) = (*(arg1 + 0x120) - *(arg1 + 0x130)) * fVar6 + *(arg1 + 0x128);
    sub.gdiplus.dll_GdipDeleteGraphics(uVar2);
    return;
}

