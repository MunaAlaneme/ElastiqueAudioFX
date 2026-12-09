
int64_t sym.sfzplane_x64.dll_SfMeasuresAndTicksToText(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    uint16_t uVar1;
    uint64_t uVar2;
    int64_t iVar3;
    uint16_t uVar4;
    int iVar5;
    uint64_t arg4_00;
    int iVar6;
    int in_stack_00000028;
    int in_stack_00000030;
    
    if (arg4 < 0) {
        uVar1 = *(arg2 + 0x22);
        uVar4 = *(arg2 + 0x20);
        arg4 = arg4 + (uVar1 * *(arg2 + 0x24) * 4) / uVar4;
        arg3 = arg3 - 1;
    }
    else {
        uVar4 = *(arg2 + 0x20);
        uVar1 = *(arg2 + 0x22);
    }
    uVar2 = ((arg4 >> 0x1f) << 0x20 | arg4 & 0xffffffffU) / ((*(arg2 + 0x24) * 4) / uVar4);
    uVar2 = ((uVar2 >> 0x1f) << 0x20 | uVar2 & 0xffffffff) % uVar1;
    arg4_00 = uVar2 & 0xffffffff;
    if (in_stack_00000028 == 1) {
        iVar6 = arg3;
        iVar5 = iVar6 + -1;
        if (-1 < iVar6) {
            iVar5 = iVar6;
        }
        arg4_00 = uVar2 + 1;
        arg3 = iVar5 + 1;
    }
    if (in_stack_00000030 == 0) {
        sym.sfzplane_x64.dll_SfPrintF(arg1,0x1802ce608,arg3 & 0xffffffffU,arg4_00);
    }
    else {
        sym.sfzplane_x64.dll_SfPrintF(arg1,0x1802ce5f0,arg3 & 0xffffffffU,arg4_00);
    }
    if (arg1 == 0) {
        return 0;
    }
    iVar3 = -1;
    do {
        iVar3 = iVar3 + 1;
    } while (*(arg1 + iVar3 * 2) != 0);
    return iVar3;
}

