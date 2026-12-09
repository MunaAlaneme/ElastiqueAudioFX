
int64_t fcn.180204270(int64_t arg1,uint64_t arg2,int64_t arg3)

{
    uint64_t arg3_00;
    ulong *puVar1;
    code *pcVar2;
    int64_t iVar3;
    int64_t iVar4;
    ulong uVar5;
    ulong *arg3_01;
    int64_t iVar6;
    SIZE_T dwBytes;
    uint64_t arg1_00;
    uint64_t arg2_00;
    uint64_t uVar7;
    ulong *arg3_02;
    
    iVar6 = *arg1;
    iVar3 = (arg2 - iVar6) / 0x28;
    iVar4 = (*(arg1 + 8) - iVar6) / 0x28;
    if (iVar4 == 0x666666666666666) {
        fcn.180206320();
        pcVar2 = swi(3);
        iVar6 = (*pcVar2)();
        return iVar6;
    }
    arg3_00 = iVar4 + 1;
    uVar7 = (*(arg1 + 0x10) - iVar6) / 0x28;
    if (0x666666666666666 - (uVar7 >> 1) < uVar7) {
        uVar7 = arg3_00;
    }
    else {
        uVar7 = (uVar7 >> 1) + uVar7;
        if (uVar7 < arg3_00) {
            uVar7 = arg3_00;
        }
    }
    dwBytes = uVar7 * 0x28;
    if (0x666666666666666 < uVar7) {
        dwBytes = 0xffffffffffffffff;
    }
    arg3_01 = fcn.1801f8ac0(dwBytes);
    puVar1 = arg3_01 + iVar3 * 5;
    puVar1[2] = 0;
    puVar1[3] = 0;
    uVar5 = *(arg3 + 8);
    *puVar1 = *arg3;
    puVar1[1] = uVar5;
    uVar5 = *(arg3 + 0x18);
    puVar1[2] = *(arg3 + 0x10);
    puVar1[3] = uVar5;
    *(arg3 + 0x10) = 0;
    *(arg3 + 0x18) = 7;
    *arg3 = 0;
    *(puVar1 + 4) = *(arg3 + 0x20);
    *(puVar1 + 0x24) = *(arg3 + 0x24);
    *(puVar1 + 0x25) = *(arg3 + 0x25);
    arg2_00 = *(arg1 + 8);
    arg1_00 = *arg1;
    arg3_02 = arg3_01;
    if (arg2 != arg2_00) {
        fcn.1802049e0(*arg1,arg2,arg3_01);
        arg3_02 = puVar1 + 5;
        arg2_00 = *(arg1 + 8);
        arg1_00 = arg2;
    }
    fcn.1802049e0(arg1_00,arg2_00,arg3_02);
    fcn.180205d70(arg1,arg3_01,arg3_00,uVar7);
    return *arg1 + iVar3 * 0x28;
}

