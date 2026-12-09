
void method.CSfMenuButtonControl.virtual_256(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int iVar1;
    int iVar2;
    int64_t iVar3;
    ulong uVar4;
    int64_t iVar5;
    int iVar6;
    int aiStackX_20 [2];
    ulong in_stack_00000028;
    
    aiStackX_20[0] = arg4;
    iVar1 = *(arg2 + 0xc);
    iVar2 = *(arg2 + 4);
    iVar6 = *(arg2 + 8) - *arg2;
    *(arg1 + 0x94) = 0x50010000;
    if (*(arg1 + 0x88) < 9) {
        iVar3 = *(*(arg1 + 0x88) * 0x60 + 0x180325c30);
        iVar5 = 0;
        if (iVar3 != 0) {
            iVar5 = *(iVar3 + 8);
        }
        if ((iVar5 != 0) && (iVar6 == -1)) {
            aiStackX_20[0] = 0;
            iVar6 = sub.gdiplus.dll_GdipGetImageWidth(*(iVar5 + 8),aiStackX_20);
            if (iVar6 != 0) {
                *(iVar5 + 0x10) = iVar6;
            }
            iVar6 = aiStackX_20[0];
        }
    }
    uVar4 = fcn.180216a60(0,0x1802cd888,0x1802cd868,0x50010000);
    *(arg1 + 0x20) = uVar4;
    *(arg1 + 8) = in_stack_00000028;
    *(arg1 + 0x28) = iVar6;
    *(arg1 + 0x2c) = iVar1 - iVar2;
    *(arg1 + 0x30) = arg3;
    fcn.180217500(arg1);
    return;
}

