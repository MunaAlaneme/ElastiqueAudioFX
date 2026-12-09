
//WARNING: Removing unreachable block (ram,0x0001802c82f9)
//WARNING: Removing unreachable block (ram,0x0001802c82df)
//WARNING: Removing unreachable block (ram,0x0001802c82d1)
//WARNING: Removing unreachable block (ram,0x0001802c82c1)
//WARNING: Removing unreachable block (ram,0x0001802c82b1)
//WARNING: Removing unreachable block (ram,0x0001802c8187)

void fcn.1802c8178(int64_t arg1,int64_t arg2)

{
    uint32_t *puVar1;
    int64_t iVar2;
    int *piVar3;
    uint *puVar4;
    uint32_t uVar5;
    uint uVar6;
    uint32_t uVar7;
    int iVar8;
    uint32_t uVar9;
    uint8_t uVar10;
    
    puVar1 = cpuid_Version_info(1);
    uVar9 = *puVar1;
    uVar10 = puVar1[1] >> 0x10;
    uVar5 = puVar1[2];
    uVar7 = puVar1[3];
    *(arg1 + 4) = uVar9 & 0xf;
    *(arg1 + 8) = uVar9 >> 4 & 0xf;
    *arg1 = uVar9 >> 8 & 0xf;
    *(arg1 + 0xc) = uVar9 >> 0xb & 3;
    *(arg1 + 0x4c) = uVar9 >> 0x10 & 0xf;
    *(arg1 + 0x48) = uVar9 >> 0x14 & 0xff;
    *(arg1 + 0x10) = uVar5;
    *(arg1 + 0x30) = (uVar7 & 1) != 0;
    *(arg1 + 0x38) = (uVar7 & 0x200) != 0;
    *(arg1 + 0x40) = (uVar7 & 0x80000) != 0;
    *(arg1 + 0x44) = (uVar7 & 0x100000) != 0;
    *(arg1 + 0x50) = (uVar7 & 0x400000) != 0;
    *(arg1 + 0x54) = (uVar7 & 0x10000000) != 0;
    *(arg1 + 0x58) = (uVar7 & 0x8000000) != 0;
    *(arg1 + 0x1c) = (uVar5 & 0x800000) != 0;
    *(arg1 + 0x24) = (uVar5 & 0x2000000) != 0;
    *(arg1 + 0x28) = (uVar5 & 0x4000000) != 0;
    if ((uVar5 & 0x10000000) == 0) {
        uVar10 = 0;
    }
    *(arg1 + 0x2c) = 1 < uVar10;
    puVar1 = cpuid(0x80000000);
    uVar9 = 0;
    if (0x80000000 < *puVar1) {
        iVar2 = cpuid(0x80000001);
        uVar9 = *(iVar2 + 8) >> 0x1d & 1;
    }
    *(arg1 + 0x34) = uVar9;
    piVar3 = cpuid_basic_info(0);
    if (*piVar3 < 4) {
        iVar8 = 1;
    }
    else {
        puVar1 = cpuid_Deterministic_Cache_Parameters_info(4);
        iVar8 = (*puVar1 >> 0x1a) + 1;
    }
    *(arg1 + 0x3c) = iVar8;
    puVar4 = cpuid_cache_tlb_info(2);
    uVar6 = puVar4[2];
    *(arg1 + 0x14) = *puVar4;
    *(arg1 + 0x18) = uVar6;
    return;
}

