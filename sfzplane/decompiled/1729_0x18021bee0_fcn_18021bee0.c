
ulong fcn.18021bee0(int64_t arg1,int64_t arg2,int64_t arg3,uint64_t arg4)

{
    int iVar1;
    int iVar2;
    int iVar3;
    int iVar4;
    ulong uVar5;
    HWND hWnd;
    ulong uVar6;
    uint64_t uVar7;
    ulong uVar8;
    ulong uStack0000000000000028;
    ulong uVar9;
    int64_t iVar10;
    ulong uStack_38;
    float fStack_30;
    float fStack_2c;
    ulong uStack_28;
    ulong uStack_20;
    
    uVar5 = uStack0000000000000028;
    iVar1 = *(arg2 + 4);
    iVar2 = *arg2;
    iVar3 = *(arg2 + 0xc);
    iVar4 = *(arg2 + 8);
    uVar9 = 0;
    uVar7 = arg3 & 0xffffffff;
    iVar10 = arg1;
    hWnd = fcn.180216a60(0,0x1802cdaf0,0x1802cdad0,arg4 | 0x4000000);
    *(arg1 + 0x20) = hWnd;
    *(arg1 + 8) = uVar5;
    *(arg1 + 0x28) = iVar4 - iVar2;
    *(arg1 + 0x2c) = iVar3 - iVar1;
    *(arg1 + 0x30) = arg3;
    if (*(arg1 + 0x98) != 0) {
        uVar6 = (*_sym.imp.USER32.dll_GetDC)(hWnd);
        uStack0000000000000028 = 0;
        sub.gdiplus.dll_GdipCreateFromHDC(uVar6,&uStack0000000000000028);
        uVar5 = uStack0000000000000028;
        uStack_38 = 0;
        fStack_30 = *(arg1 + 0x28);
        fStack_2c = *(arg1 + 0x2c);
        uStack_28 = 0;
        uStack_20 = 0;
        if (*(arg1 + 0x198) == NULL) {
            uVar8 = 0;
        }
        else {
            uVar8 = **(arg1 + 0x198);
        }
        sub.gdiplus.dll_GdipMeasureString
                  (uStack0000000000000028,arg1 + 0x98,0xffffffff,uVar8,&uStack_38,0,&uStack_28,0,0,uVar7,uVar9
                   ,iVar10);
        *(arg1 + 0x1a0) = uStack_20;
        if (*(arg1 + 0x198) == NULL) {
            uVar8 = 0;
        }
        else {
            uVar8 = **(arg1 + 0x198);
        }
        sub.gdiplus.dll_GdipMeasureString
                  (uVar5,0x1802cdb10,0xffffffff,uVar8,&uStack_38,0,&uStack_28,0,0,uVar7,uVar9,iVar10);
        *(arg1 + 0x1a4) = uStack_20._4_4_;
        sub.gdiplus.dll_GdipDeleteGraphics(uVar5);
        (*_sym.imp.USER32.dll_ReleaseDC)(*(arg1 + 0x20),uVar6);
        hWnd = *(arg1 + 0x20);
    }
    fcn.1802106b0(arg1 + 0x58,hWnd,0xffff0000);
    return 1;
}

