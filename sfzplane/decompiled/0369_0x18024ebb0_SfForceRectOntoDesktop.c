
void sym.sfzplane_x64.dll_SfForceRectOntoDesktop(int64_t arg1,int64_t arg2,int64_t arg3)

{
    int iVar1;
    int64_t iVar2;
    ulong uVar3;
    int iVar4;
    int iVar5;
    int iVar6;
    uchar auStack_b8 [32];
    ulong uStack_98;
    ulong uStack_90;
    uint auStack_88 [5];
    ulong uStack_74;
    ulong uStack_6c;
    uint64_t uStack_18;
    
    uStack_18 = global.hTemplateFile.0x180327f38 ^ auStack_b8;
    iVar6 = arg3;
    iVar5 = arg2;
    iVar2 = (*_sym.imp.USER32.dll_MonitorFromRect)(arg1,1);
    auStack_88[0] = 0x68;
    if (iVar2 == 0) {
code_r0x00018024ec15:
        uVar3 = (*_sym.imp.USER32.dll_GetDC)(0);
        (*_sym.imp.GDI32.dll_GetClipBox)(uVar3,&uStack_98);
        (*_sym.imp.USER32.dll_ReleaseDC)(0,uVar3);
    }
    else {
        iVar1 = (*_sym.imp.USER32.dll_GetMonitorInfoW)(iVar2,auStack_88);
        if (iVar1 == 0) goto code_r0x00018024ec15;
        uStack_98 = uStack_74;
        uStack_90 = uStack_6c;
    }
    iVar1 = *arg1;
    iVar4 = *(arg1 + 8);
    if (iVar1 < uStack_98 + iVar5) {
        iVar5 = (uStack_98 - iVar1) + iVar5;
code_r0x00018024ec72:
        iVar4 = iVar4 + iVar5;
        *(arg1 + 8) = iVar4;
        *arg1 = iVar1 + iVar5;
    }
    else if (uStack_90 - iVar5 < iVar4) {
        iVar5 = (uStack_90 - iVar4) - iVar5;
        goto code_r0x00018024ec72;
    }
    iVar5 = *(arg1 + 4);
    iVar1 = *(arg1 + 0xc);
    if (iVar5 < uStack_98._4_4_ + iVar6) {
        iVar6 = (uStack_98._4_4_ - iVar5) + iVar6;
    }
    else {
        if (iVar1 <= uStack_90._4_4_ - iVar6) goto code_r0x00018024ecc3;
        iVar6 = (uStack_90._4_4_ - iVar1) - iVar6;
    }
    *(arg1 + 8) = iVar4;
    *(arg1 + 4) = iVar5 + iVar6;
    *(arg1 + 0xc) = iVar1 + iVar6;
code_r0x00018024ecc3:
    fcn.1802a2a80(uStack_18 ^ auStack_b8);
    return;
}

