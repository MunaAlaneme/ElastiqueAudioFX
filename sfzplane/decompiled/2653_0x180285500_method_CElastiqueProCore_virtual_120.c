
void method.CElastiqueProCore.virtual_120(int64_t arg1)

{
    uint uVar1;
    ulong uVar2;
    int iVar3;
    int64_t iVar4;
    int iVar5;
    
    fcn.1802b5f30(arg1);
    fcn.180293b10(arg1 + 0xd8);
    (**(**(arg1 + 0xb8) + 0x70))();
    (**(**(arg1 + 0xc0) + 8))();
    (**(**(arg1 + 200) + 8))();
    fcn.180287490(*(arg1 + 0x130));
    (**(**(arg1 + 0xd0) + 0x10))();
    uVar2 = 0;
    fcn.180297250(arg1 + 0x1a0,0);
    iVar5 = 0;
    iVar3 = 0;
    if (0 < *(arg1 + 0x178)) {
        iVar4 = 0;
        do {
            uVar2 = 0;
            sub.VCRUNTIME140.dll_memset(*(iVar4 + *(arg1 + 0x168)),0,*(arg1 + 0x17c) << 2);
            iVar3 = iVar3 + 1;
            iVar4 = iVar4 + 8;
        } while (iVar3 < *(arg1 + 0x178));
    }
    if (0 < *(arg1 + 0x198)) {
        iVar4 = 0;
        do {
            uVar2 = 0;
            sub.VCRUNTIME140.dll_memset(*(iVar4 + *(arg1 + 0x188)),0,*(arg1 + 0x19c) << 2);
            iVar5 = iVar5 + 1;
            iVar4 = iVar4 + 8;
        } while (iVar5 < *(arg1 + 0x198));
    }
    iVar4 = CONCAT71(uVar2 >> 8,1);
    (**(**(*(arg1 + 0xb8) + 0x10) + 0x158))();
    fcn.1802b46a0(*(*(arg1 + 0xb8) + 0x10),iVar4);
    *(arg1 + 0x54) = 4;
    *(arg1 + 0x158) = 0x3f800000;
    uVar1 = (**(**(arg1 + 0xb8) + 0x38))();
    *(arg1 + 0x14c) = uVar1;
    uVar1 = fcn.1802841f0(arg1);
    *(arg1 + 0x150) = uVar1;
    return;
}

