
ulong fcn.1802b6ea0(int64_t arg1)

{
    int iVar1;
    uint32_t uVar2;
    int iVar3;
    uint uVar4;
    void *pvVar5;
    ulong uVar6;
    uint64_t uVar7;
    uint64_t uVar8;
    int64_t iVar9;
    int iVar10;
    float fVar11;
    float fVar12;
    
    iVar1 = (**(**(arg1 + 0x10) + 0x10))();
    if (iVar1 != 0) {
        return 0xf4241;
    }
    uVar2 = (**(*arg1 + 0x58))(arg1);
    fcn.180296f90(arg1 + 0x18,*(arg1 + 8),uVar2,0);
    uVar2 = (**(*arg1 + 0x58))(arg1);
    fcn.180296f90(arg1 + 0x48,*(arg1 + 8),uVar2,0);
    iVar1 = (**(**(arg1 + 0x10) + 0xd8))();
    fVar11 = (**(**(arg1 + 0x10) + 0x198))();
    fVar12 = (**(**(arg1 + 0x10) + 0x180))();
    fcn.180296f90(arg1 + 0x78,*(arg1 + 8),(fVar11 * iVar1) / fVar12,0);
    iVar1 = (**(**(arg1 + 0x10) + 0xd8))();
    fVar11 = (**(**(arg1 + 0x10) + 0x180))();
    iVar10 = fVar11 * iVar1 * global.0x1802caca8;
    iVar3 = (**(*arg1 + 0x58))(arg1);
    iVar1 = *(arg1 + 8);
    if (iVar10 < iVar3) {
        iVar10 = iVar3;
    }
    if (*(arg1 + 0xc0) != 0) {
        fcn.1802844f0(arg1 + 0xa8);
    }
    *(arg1 + 0xc0) = iVar1;
    *(arg1 + 0xc4) = iVar10;
    pvVar5 = fcn.1802961a0(iVar1 * 8);
    *(arg1 + 0xb0) = pvVar5;
    sub.VCRUNTIME140.dll_memset(pvVar5,0,*(arg1 + 0xc0) << 3);
    uVar6 = fcn.1802961a0(*(arg1 + 0xc0) << 3);
    iVar1 = 0;
    uVar8 = 0;
    *(arg1 + 0xb8) = uVar6;
    if (0 < *(arg1 + 0xc0)) {
        uVar7 = uVar8;
        iVar9 = 0;
        do {
            uVar6 = (*global.0x18033d3a8)(iVar10);
            uVar2 = uVar7 + 1;
            uVar7 = uVar2;
            *(iVar9 + *(arg1 + 0xb0)) = uVar6;
            iVar9 = iVar9 + 8;
        } while (uVar2 < *(arg1 + 0xc0));
    }
    uVar4 = (**(*arg1 + 0x58))(arg1);
    iVar10 = *(arg1 + 8);
    if (*(arg1 + 0xe0) != 0) {
        fcn.1802844f0(arg1 + 200);
    }
    *(arg1 + 0xe0) = iVar10;
    *(arg1 + 0xe4) = uVar4;
    pvVar5 = fcn.1802961a0(iVar10 * 8);
    *(arg1 + 0xd0) = pvVar5;
    sub.VCRUNTIME140.dll_memset(pvVar5,0,*(arg1 + 0xe0) << 3);
    uVar6 = fcn.1802961a0(*(arg1 + 0xe0) << 3);
    *(arg1 + 0xd8) = uVar6;
    if (0 < *(arg1 + 0xe0)) {
        uVar7 = uVar8;
        do {
            uVar6 = (*global.0x18033d3a8)(uVar4);
            iVar1 = iVar1 + 1;
            *(uVar7 + *(arg1 + 0xd0)) = uVar6;
            uVar7 = uVar7 + 8;
        } while (iVar1 < *(arg1 + 0xe0));
    }
    iVar10 = (**(**(arg1 + 0x10) + 0xf8))();
    iVar1 = *(arg1 + 8);
    if (*(arg1 + 0x100) != 0) {
        fcn.1802844f0(arg1 + 0xe8);
    }
    *(arg1 + 0x100) = iVar1;
    *(arg1 + 0x104) = iVar10;
    pvVar5 = fcn.1802961a0(iVar1 * 8);
    *(arg1 + 0xf0) = pvVar5;
    sub.VCRUNTIME140.dll_memset(pvVar5,0,*(arg1 + 0x100) << 3);
    uVar6 = fcn.1802961a0(*(arg1 + 0x100) << 3);
    *(arg1 + 0xf8) = uVar6;
    if (0 < *(arg1 + 0x100)) {
        uVar7 = uVar8;
        do {
            uVar6 = (*global.0x18033d3a8)(iVar10);
            *(uVar8 + *(arg1 + 0xf0)) = uVar6;
            sub.VCRUNTIME140.dll_memset(*(*(arg1 + 0xf0) + uVar8),0,iVar10 << 2);
            uVar2 = uVar7 + 1;
            uVar7 = uVar2;
            uVar8 = uVar8 + 8;
        } while (uVar2 < *(arg1 + 0x100));
    }
    fcn.1802b8610(arg1);
    return 0;
}

