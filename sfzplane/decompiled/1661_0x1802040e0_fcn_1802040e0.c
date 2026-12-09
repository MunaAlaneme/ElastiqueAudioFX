
int64_t fcn.1802040e0(int64_t arg1,uint64_t arg2,int64_t arg3)

{
    uint64_t arg3_00;
    int64_t iVar1;
    code *pcVar2;
    int64_t arg3_01;
    int64_t iVar3;
    SIZE_T dwBytes;
    uint64_t arg1_00;
    uint64_t arg2_00;
    uint64_t uVar4;
    int64_t arg3_02;
    
    iVar3 = *arg1;
    iVar1 = (*(arg1 + 8) - iVar3) / 0x28;
    if (iVar1 == 0x666666666666666) {
        fcn.180206320();
        pcVar2 = swi(3);
        iVar3 = (*pcVar2)();
        return iVar3;
    }
    arg3_00 = iVar1 + 1;
    uVar4 = (*(arg1 + 0x10) - iVar3) / 0x28;
    if (0x666666666666666 - (uVar4 >> 1) < uVar4) {
        uVar4 = arg3_00;
    }
    else {
        uVar4 = (uVar4 >> 1) + uVar4;
        if (uVar4 < arg3_00) {
            uVar4 = arg3_00;
        }
    }
    dwBytes = uVar4 * 0x28;
    if (0x666666666666666 < uVar4) {
        dwBytes = 0xffffffffffffffff;
    }
    arg3_01 = fcn.1801f8ac0(dwBytes);
    iVar1 = ((arg2 - iVar3) / 0x28) * 0x28;
    iVar3 = iVar1 + arg3_01;
    fcn.180204b10(arg1,iVar3,arg3);
    arg2_00 = *(arg1 + 8);
    arg1_00 = *arg1;
    arg3_02 = arg3_01;
    if (arg2 != arg2_00) {
        fcn.1802049e0(*arg1,arg2,arg3_01);
        arg2_00 = *(arg1 + 8);
        arg1_00 = arg2;
        arg3_02 = iVar3 + 0x28;
    }
    fcn.1802049e0(arg1_00,arg2_00,arg3_02);
    fcn.180205d70(arg1,arg3_01,arg3_00,uVar4);
    return *arg1 + iVar1;
}

