
uint64_t fcn.180297690(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int iVar1;
    int *piVar2;
    float fVar3;
    int iVar4;
    int iVar5;
    int iVar6;
    int *piVar7;
    ulong *puVar8;
    ulong *puVar9;
    int iVar10;
    int64_t iVar11;
    int64_t iVar12;
    uint in_stack_00000028;
    uint in_stack_0000002c;
    ulong uStack_58;
    
    piVar2 = CONCAT44(in_stack_0000002c,in_stack_00000028);
    puVar8 = arg1 + 0x10;
    iVar12 = 2;
    uStack_58 = 0;
    iVar5 = piVar2[1];
    iVar11 = 2;
    iVar1 = *piVar2;
    iVar4 = iVar5 + iVar1 + -1;
    do {
        (*global.0x18033d3b8)(*puVar8,*(arg1 + 8));
        puVar8 = puVar8 + 1;
        iVar11 = iVar11 + -1;
    } while (iVar11 != 0);
    sub.VCRUNTIME140.dll_memcpy(*(arg1 + 0x10),arg3,*piVar2 << 2);
    sub.VCRUNTIME140.dll_memcpy(*(arg1 + 0x18),arg4,piVar2[1] << 2);
    if (*(arg1 + 0x28) != 0) {
        puVar8 = arg1 + 0x10;
        puVar9 = &uStack_58;
        iVar11 = 2;
        piVar7 = piVar2;
        do {
            (*global.0x18033d3d8)(*puVar8,puVar9,*piVar7);
            puVar9 = puVar9 + 4;
            puVar8 = puVar8 + 1;
            piVar7 = piVar7 + 1;
            iVar11 = iVar11 + -1;
        } while (iVar11 != 0);
    }
    puVar8 = arg1 + 0x10;
    do {
        (****(arg1 + 0x20))(*(arg1 + 0x20),*puVar8,*puVar8);
        puVar8 = puVar8 + 1;
        iVar12 = iVar12 + -1;
    } while (iVar12 != 0);
    (*global.0x18033d4a0)(*(arg1 + 0x18),*(arg1 + 8));
    (*global.0x18033d478)(*(arg1 + 0x10),*(arg1 + 0x18),*(arg1 + 8) >> 1);
    fVar3 = global.0x1802cb740;
    (*global.0x18033d410)(*(arg1 + 0x10),global.0x1802cb740 / *(arg1 + 8));
    if (*(arg1 + 0x28) != 0) {
        iVar10 = piVar2[1];
        if (*piVar2 < piVar2[1]) {
            iVar10 = *piVar2;
        }
        (*global.0x18033d410)(*(arg1 + 0x10),fVar3 / (iVar10 * uStack_58 * uStack_58._4_4_),*(arg1 + 8));
    }
    (**(**(arg1 + 0x20) + 8))(*(arg1 + 0x20),*(arg1 + 0x10),*(arg1 + 0x10));
    if (arg2 != 0) {
        iVar10 = piVar2[1];
        if (*piVar2 < piVar2[1]) {
            iVar10 = *piVar2;
        }
        iVar6 = (*(arg1 + 8) - iVar10) + 1;
        iVar10 = *(arg1 + 8) - iVar6;
        if (iVar5 + iVar1 <= iVar10) {
            iVar10 = iVar4;
        }
        sub.VCRUNTIME140.dll_memcpy(arg2,*(arg1 + 0x10) + iVar6 * 4,iVar10 * 4);
        sub.VCRUNTIME140.dll_memcpy(iVar10 * 4 + arg2,*(arg1 + 0x10),iVar4 - iVar10 << 2);
    }
    (*global.0x18033d3c0)(*(arg1 + 0x10),arg1 + 0x30,arg1 + 0x2c,*(arg1 + 8) >> 1);
    iVar5 = piVar2[1];
    if (*piVar2 < piVar2[1]) {
        iVar5 = *piVar2;
    }
    iVar5 = *(arg1 + 0x2c) + 1 + (*(arg1 + 8) - iVar5);
    *(arg1 + 0x2c) = iVar5 % *(arg1 + 8);
    return iVar5 / *(arg1 + 8) & 0xffffffff;
}

