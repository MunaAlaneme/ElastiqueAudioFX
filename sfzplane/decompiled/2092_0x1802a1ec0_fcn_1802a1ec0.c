
void fcn.1802a1ec0(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int iVar1;
    int64_t iVar2;
    int iVar3;
    uint32_t uVar4;
    int iVar5;
    uint32_t uVar6;
    float fVar7;
    int64_t in_stack_00000028;
    
    iVar3 = arg2;
    iVar1 = arg1;
    iVar5 = iVar1 >> 1;
    if (iVar3 < 0) {
        *(arg3 + 4 + iVar5 * 4) = *(arg3 + 4 + iVar5 * 4) * global.0x1802cd990;
    }
    uVar6 = iVar1 >> 2;
    uVar4 = *arg4;
    if (*arg4 * 4 < iVar1) {
        fcn.1802a1d80(uVar6,arg4,in_stack_00000028);
        uVar4 = uVar6;
    }
    iVar2 = uVar4;
    uVar4 = *(arg4 + 4);
    if (*(arg4 + 4) * 4 < iVar1) {
        fcn.1802a1c70(uVar6,arg4,in_stack_00000028 + iVar2 * 4);
        uVar4 = uVar6;
    }
    if (iVar3 < 0) {
        fVar7 = (*arg3 - *(arg3 + 4)) * global.0x1802cd978;
        *(arg3 + 4) = fVar7;
        *arg3 = *arg3 - fVar7;
        if (iVar1 < 5) {
            if (iVar1 == 4) {
                fcn.18029fbc0(4,arg3,in_stack_00000028);
            }
        }
        else {
            fcn.1802a2070(arg1 & 0xffffffff,arg3,uVar4,in_stack_00000028 + iVar2 * 4);
            fcn.18029e730(arg1 & 0xffffffff,arg4 + 8,arg3);
            fcn.18029f960(arg1 & 0xffffffff,arg3,in_stack_00000028);
        }
    }
    else {
        if (iVar1 < 5) {
            if (iVar1 == 4) {
                fcn.18029fbc0(4,arg3,in_stack_00000028);
            }
        }
        else {
            fcn.18029e730(arg1 & 0xffffffff,arg4 + 8,arg3);
            fcn.18029fbc0(arg1 & 0xffffffff,arg3,in_stack_00000028);
            fcn.1802a21c0(arg1 & 0xffffffff,arg3,uVar4,in_stack_00000028 + iVar2 * 4);
        }
        fVar7 = *arg3;
        *arg3 = *(arg3 + 4) + fVar7;
        *(arg3 + 4) = fVar7 - *(arg3 + 4);
    }
    if (0 < iVar3) {
        *(arg3 + 4 + iVar5 * 4) = *(arg3 + 4 + iVar5 * 4) * global.0x1802cd990;
    }
    return;
}

