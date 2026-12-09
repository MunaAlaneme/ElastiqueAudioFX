
ulong fcn.180228110(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    HWND hDlg;
    int64_t iVar1;
    int iVar2;
    int iVar3;
    int64_t iVar4;
    int iVar5;
    uint64_t arg2_00;
    uint32_t uVar6;
    uint uVar7;
    
    if (global.0x1803260e0 == 0xffffffff) {
        global.0x1803260e0 = 0x1e;
        global.0x1803260e4 = 10;
        global.0x1803260e8 = 0xfffffffa;
        global.0x1803260f0 = 6;
        global.0x1803260ec = 0xfffffffa;
        global.0x1803260f4 = 6;
        global.0x1803260f8 = 0xfffffff8;
        global.0x180326100 = 8;
        global.0x1803260fc = 0xfffffff8;
        global.0x180326104 = 8;
    }
    uVar7 = 0;
    *(arg1 + 0x50) = arg2;
    *(arg1 + 8) = 0;
    *(arg1 + 0xb8) = 0xffffffff;
    *(arg1 + 0x68) = 0;
    *(arg1 + 0x6c) = 100;
    *(arg1 + 0x70) = 0x32;
    *(arg1 + 0x74) = 0x32;
    iVar2 = (*_sym.imp.USER32.dll_GetSystemMetrics)(1);
    *(arg1 + 0x8c) = 0xffffd8f1;
    *(arg1 + 0x90) = 0xffffd8f1;
    *(arg1 + 0xd8) = iVar2 + (iVar2 >> 0x1f & 3U) >> 2;
    arg2_00 = *(arg3 + 0x30);
    fcn.180228000(arg1,arg2_00);
    uVar6 = *(arg1 + 0x6c);
    iVar2 = fcn.180224fa0(uVar6,arg2_00);
    iVar3 = fcn.180224fa0(*(arg1 + 0x68),arg2_00);
    *(arg1 + 0xa4) = 0;
    *(arg1 + 0x7c) = iVar2 - iVar3;
    *(arg1 + 0x78) = uVar6 - ((uVar6 - *(arg1 + 0x68)) * iVar2) / (iVar2 - iVar3);
    if ((*arg1 & 2) != 0) {
        hDlg = *(arg3 + 0x18);
        uVar6 = 0;
        iVar2 = *(arg3 + 0x10);
        if ((*(arg1 + 0x2c) != 0) && (uVar6 = 0, (*(arg3 + 0x24) & 1) == 0)) {
            uVar6 = 1;
        }
        sym.sfzplane_x64.dll_SfDlgDeltaControlMove(hDlg,iVar2,0,0xffffffff);
        sym.sfzplane_x64.dll_SfDlgDeltaControlSize(hDlg,iVar2,uVar6,2);
    }
    *(arg1 + 0x58) = *(arg3 + 0x10);
    *(arg1 + 0x28) = arg2 == *(arg3 + 0x18);
    *(arg1 + 0xf0) = *arg3;
    *(arg1 + 0xf8) = arg4;
    *(arg1 + 0x60) = 0;
    iVar1 = *(arg3 + 0x18);
    iVar4 = (*_sym.imp.USER32.dll_GetParent)(arg2);
    if (iVar4 != iVar1) {
        *(arg1 + 0x60) = iVar1;
    }
    iVar2 = *(arg3 + 0x20);
    iVar3 = *(arg3 + 0x24);
    if (*(arg1 + 0x28) == 0) {
        iVar2 = iVar2 + *(arg3 + 0x28);
        iVar5 = *(arg3 + 0x2c);
        iVar3 = iVar3 + iVar5;
        uVar7 = *(arg3 + 0x28);
    }
    else {
        iVar5 = 0;
    }
    *(arg1 + 200) = iVar5;
    *(arg1 + 0xcc) = uVar7;
    *(arg1 + 0xd0) = iVar3;
    *(arg1 + 0xd4) = iVar2;
    fcn.180227e10(arg1);
    return 1;
}

