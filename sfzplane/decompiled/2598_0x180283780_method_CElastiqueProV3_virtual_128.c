
ulong method.CElastiqueProV3.virtual_128(int64_t arg1)

{
    int64_t *arg1_00;
    int iVar1;
    uint32_t uVar2;
    void *pvVar3;
    int64_t iVar4;
    ulong uVar5;
    uint64_t uVar6;
    uint64_t uVar7;
    
    arg1_00 = *(arg1 + 8);
    iVar1 = fcn.1802b6ea0(arg1_00 + 1);
    if (iVar1 != 0) {
        return 0xf4241;
    }
    uVar2 = (**(*arg1_00 + 0x20))(arg1_00);
    fcn.180296f90(arg1_00 + 0x2e,*(arg1_00 + 0x2b),uVar2,0);
    uVar2 = (**(*arg1_00 + 0x20))(arg1_00);
    fcn.180296f90(arg1_00 + 0x34,*(arg1_00 + 0x2b),uVar2,0);
    iVar1 = (**(*arg1_00[3] + 0xf8))();
    if (iVar1 < arg1_00[0x29]) {
        iVar1 = arg1_00[0x29];
    }
    fcn.180296f90(arg1_00 + 0x3a,*(arg1_00 + 0x2b),iVar1 * 2,0);
    iVar1 = (**(*arg1_00[3] + 0xf8))();
    iVar4 = arg1_00[0x2b];
    iVar1 = iVar1 * 2;
    if (arg1_00[0x43] != 0) {
        fcn.1802844f0(arg1_00 + 0x40);
    }
    *(arg1_00 + 0x43) = iVar4;
    *(arg1_00 + 0x21c) = iVar1;
    pvVar3 = fcn.1802961a0(iVar4 * 8);
    arg1_00[0x41] = pvVar3;
    sub.VCRUNTIME140.dll_memset(pvVar3,0,arg1_00[0x43] << 3);
    iVar4 = fcn.1802961a0(arg1_00[0x43] << 3);
    uVar7 = 0;
    arg1_00[0x42] = iVar4;
    if (0 < arg1_00[0x43]) {
        iVar4 = 0;
        uVar6 = uVar7;
        do {
            uVar5 = (*global.0x18033d3a8)(iVar1);
            *(iVar4 + arg1_00[0x41]) = uVar5;
            sub.VCRUNTIME140.dll_memset(*(iVar4 + arg1_00[0x41]),0,iVar1 << 2);
            uVar2 = uVar6 + 1;
            uVar6 = uVar2;
            iVar4 = iVar4 + 8;
        } while (uVar2 < arg1_00[0x43]);
    }
    iVar1 = (**(*arg1_00[3] + 0xf8))();
    iVar4 = arg1_00[0x2b];
    iVar1 = iVar1 * 2;
    if (arg1_00[0x47] != 0) {
        fcn.1802844f0(arg1_00 + 0x44);
    }
    *(arg1_00 + 0x47) = iVar4;
    *(arg1_00 + 0x23c) = iVar1;
    pvVar3 = fcn.1802961a0(iVar4 * 8);
    arg1_00[0x45] = pvVar3;
    sub.VCRUNTIME140.dll_memset(pvVar3,0,arg1_00[0x47] << 3);
    iVar4 = fcn.1802961a0(arg1_00[0x47] << 3);
    arg1_00[0x46] = iVar4;
    if (0 < arg1_00[0x47]) {
        uVar6 = uVar7;
        do {
            uVar5 = (*global.0x18033d3a8)(iVar1);
            *(uVar6 + arg1_00[0x45]) = uVar5;
            sub.VCRUNTIME140.dll_memset(*(uVar6 + arg1_00[0x45]),0,iVar1 << 2);
            uVar2 = uVar7 + 1;
            uVar7 = uVar2;
            uVar6 = uVar6 + 8;
        } while (uVar2 < arg1_00[0x47]);
    }
    fcn.1802b59b0(arg1_00);
    return 0;
}

