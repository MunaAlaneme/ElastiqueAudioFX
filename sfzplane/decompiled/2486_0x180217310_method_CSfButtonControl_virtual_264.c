
ulong method.CSfButtonControl.virtual_264(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    uint32_t uVar1;
    int iVar2;
    uint uVar3;
    ulong uVar4;
    int64_t iVar5;
    int64_t iVar6;
    uint uVar7;
    uint32_t uVar8;
    ulong unaff_R13;
    uint64_t unaff_R14;
    ulong unaff_R15;
    uchar auStackX_22 [6];
    uint in_stack_00000028;
    uint in_stack_00000030;
    uint uStack0000000000000038;
    ulong in_stack_00000040;
    uint uVar9;
    
    uVar1 = uStack0000000000000038;
    uVar9 = unaff_R15 >> 0x20;
    uVar3 = unaff_R13 >> 0x20;
    uVar8 = arg4;
    *(arg1 + 0x94) = uStack0000000000000038;
    if (*(arg1 + 0x88) < 9) {
        iVar6 = *(*(arg1 + 0x88) * 0x60 + 0x180325c30);
        if (iVar6 == 0) {
            iVar6 = 0;
        }
        else {
            iVar6 = *(iVar6 + 8);
        }
        if ((iVar6 != 0) && (uVar8 == 0xffffffff)) {
            uStack0000000000000038 = 0;
            iVar2 = sub.gdiplus.dll_GdipGetImageWidth(*(iVar6 + 8),&uStack0000000000000038);
            if (iVar2 != 0) {
                *(iVar6 + 0x10) = iVar2;
            }
            uVar8 = uStack0000000000000038;
        }
    }
    uVar4 = fcn.180216a60(0,0x1802cd888,0x1802cd868,uVar1);
    *(arg1 + 0x20) = uVar4;
    *(arg1 + 8) = in_stack_00000040;
    *(arg1 + 0x28) = uVar8;
    *(arg1 + 0x2c) = in_stack_00000028;
    *(arg1 + 0x30) = in_stack_00000030;
    uVar7 = 0;
    if (*(arg1 + 0x88) < 9) {
        iVar6 = *(*(arg1 + 0x88) * 0x60 + 0x180325c30);
        if (iVar6 == 0) {
            iVar6 = 0;
        }
        else {
            iVar6 = *(iVar6 + 8);
        }
        if (iVar6 != 0) {
            iVar2 = sub.gdiplus.dll_GdipGetImageHeight(*(iVar6 + 8),auStackX_22 + -0x1a);
            if (iVar2 != 0) {
                *(iVar6 + 0x10) = iVar2;
            }
            uVar1 = *(arg1 + 0x2c);
            if ((uVar1 != 0) && ((uVar1 ^ uVar1 >> 0x1f) - (uVar1 >> 0x1f) < 2)) {
                *(arg1 + 0x2c) = 0;
                (*_sym.imp.USER32.dll_SetWindowPos)
                          (*(arg1 + 0x20),0,0,0,CONCAT44(uVar9,*(arg1 + 0x28)),unaff_R14 & 0xffffffff00000000,
                           CONCAT44(uVar3,6));
            }
        }
    }
    uVar1 = *(arg1 + 0x88);
    iVar6 = uVar1;
    if (uVar1 < 9) {
        iVar5 = *(iVar6 * 0x60 + 0x180325c30);
        if ((((iVar5 == 0) || (*(iVar5 + 8) == 0)) || (iVar5 = *(iVar6 * 0x60 + 0x180325c38), iVar5 == 0)) ||
           (uVar3 = 1, *(iVar5 + 8) == 0)) goto code_r0x0001802175e7;
    }
    else {
code_r0x0001802175e7:
        uVar3 = 0;
    }
    *(arg1 + 0xb4) = uVar3;
    if (uVar1 < 9) {
        iVar5 = *(iVar6 * 0x60 + 0x180325c30);
        if (iVar5 == 0) {
            iVar5 = 0;
        }
        else {
            iVar5 = *(iVar5 + 8);
        }
        if (iVar5 != 0) {
            iVar5 = *(iVar6 * 0x60 + 0x180325c50);
            if (iVar5 == 0) {
                iVar5 = 0;
            }
            else {
                iVar5 = *(iVar5 + 8);
            }
            uVar3 = 1;
            if (iVar5 != 0) goto code_r0x000180217633;
        }
    }
    uVar3 = 0;
code_r0x000180217633:
    *(arg1 + 0xb8) = uVar3;
    if ((uVar1 < 9) && (iVar5 = *(iVar6 * 0x60 + 0x180325c48), iVar5 != 0)) {
        iVar5 = *(iVar5 + 8);
    }
    else {
        iVar5 = 0;
    }
    if ((iVar5 != 0) || (((uVar1 < 9 && (iVar6 = *(iVar6 * 0x60 + 0x180325c58), iVar6 != 0)) && (*(iVar6 + 8) != 0))))
    {
        uVar7 = 1;
    }
    *(arg1 + 0xbc) = uVar7;
    fcn.180218740(arg1);
    if (*(arg1 + 0x88) == 6) {
        fcn.1802106b0(arg1 + 0x58,*(arg1 + 0x20),0xffff0000);
    }
    return 1;
}

