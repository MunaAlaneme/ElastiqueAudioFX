
ulong method.CElastiqueV3Direct.virtual_32(uint64_t arg1)

{
    uint32_t uVar1;
    ulong uVar2;
    ulong uVar3;
    void *s1;
    char cVar4;
    uint uVar5;
    uint32_t uVar6;
    int64_t iVar7;
    int iVar8;
    int iVar9;
    
    if (*(arg1 + 0x133) != '\0') {
        *(arg1 + 0x118) = *(arg1 + 0x118) + *(arg1 + 300);
        *(arg1 + 0x133) = 0;
    }
    uVar2 = *(arg1 + 0xb0);
    if (*(arg1 + 0x134) == '\0') {
        iVar7 = **(arg1 + 0x10);
        uVar5 = (**(iVar7 + 0x50))();
        uVar6 = (**(iVar7 + 0x28))(*(arg1 + 0x10),uVar2,0,uVar2,uVar5);
    }
    else {
        iVar7 = **(arg1 + 0x10);
        uVar3 = *(arg1 + 0xd0);
        uVar5 = (**(iVar7 + 0x50))();
        uVar6 = (**(iVar7 + 0x28))(*(arg1 + 0x10),uVar2,uVar3,uVar2,uVar5);
    }
    *(arg1 + 0x108) = uVar6;
    if (*(arg1 + 0x130) == '\0') {
        return 0;
    }
    if (uVar6 == 0) {
        return 0;
    }
    *(arg1 + 0x118) = *(arg1 + 0x118) + uVar6;
    uVar1 = *(arg1 + 0x118);
    if (uVar1 < 1) {
        cVar4 = (**(**(arg1 + 0x10) + 0x178))(*(arg1 + 0x10),0);
        if (cVar4 == '\0') {
            return 0;
        }
    }
    else {
        if (0 < uVar6 - uVar1) {
            iVar8 = 0;
            if (0 < *(arg1 + 8)) {
                iVar7 = 0;
                do {
                    iVar9 = *(arg1 + 0x108) - *(arg1 + 0x118);
                    s1 = *(iVar7 + *(arg1 + 0xb0));
                    sub.VCRUNTIME140.dll_memmove(s1,s1 + iVar9 * 4,*(arg1 + 0xc4) - iVar9 << 2);
                    iVar8 = iVar8 + 1;
                    iVar7 = iVar7 + 8;
                } while (iVar8 < *(arg1 + 8));
                uVar1 = *(arg1 + 0x118);
            }
            *(arg1 + 0x108) = uVar1;
            uVar6 = uVar1;
        }
        fcn.1802972f0(arg1 + 0x78,*(arg1 + 0xb0),uVar6);
        fcn.1802970e0(arg1 + 0x78);
        uVar5 = fcn.180296ed0(arg1 + 0x78);
        *(arg1 + 0x108) = uVar5;
        *(arg1 + 0x120) = *(arg1 + 0x11c);
        cVar4 = (**(**(arg1 + 0x10) + 0x178))(*(arg1 + 0x10),0);
        if (cVar4 == '\0') {
            return 0;
        }
        iVar8 = (**(**(arg1 + 0x10) + 0xd8))();
        iVar9 = fcn.180296ed0(arg1 + 0x18);
        if (iVar9 < iVar8) {
            return 0;
        }
    }
    uVar2 = *(arg1 + 0xb0);
    uVar6 = (**(**(arg1 + 0x10) + 0xd8))();
    fcn.180296900(arg1 + 0x18,uVar2,uVar6);
    return 0;
}

