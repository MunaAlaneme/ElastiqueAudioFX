
ulong method.CElastiqueProCore.virtual_64(int64_t arg1,int64_t arg2)

{
    int64_t iVar1;
    int64_t *piVar2;
    int *piVar3;
    char cVar4;
    uint uVar5;
    uint32_t uVar6;
    void *s1;
    int iVar7;
    void *s2;
    int iVar8;
    uint64_t uVar9;
    int64_t iVar10;
    ulong in_stack_ffffffffffffffe8;
    uint uVar12;
    ulong uVar11;
    ulong in_stack_fffffffffffffff0;
    int64_t iVar13;
    
    uVar12 = in_stack_ffffffffffffffe8 >> 0x20;
    uVar6 = in_stack_fffffffffffffff0 >> 0x20;
    iVar10 = *(arg1 + 0x168);
    iVar1 = *(arg1 + 0x188);
    uVar5 = (**(*arg1 + 0xd8))();
    iVar13 = uVar6 << 0x20;
    uVar11 = CONCAT44(uVar12,uVar5);
    uVar5 = fcn.180286db0(*(arg1 + 0x130),arg2,iVar1,iVar10);
    *(arg1 + 0x140) = uVar5;
    iVar10 = **(arg1 + 200);
    (**(iVar10 + 0x10))(*(arg1 + 200),*(arg1 + 0x168),uVar5,iVar10,uVar11,iVar13);
    (**(**(arg1 + 0xd0) + 0x28))(*(arg1 + 0xd0),0);
    (**(**(arg1 + 0xd0) + 0x20))(*(arg1 + 0xd0),*(arg1 + 0x168),*(arg1 + 0x140),*(arg1 + 0x168));
    fcn.1802972f0(arg1 + 0x1a0,*(arg1 + 0x188),*(arg1 + 0x140));
    uVar11 = *(arg1 + 0x168);
    uVar6 = (**(*arg1 + 200))(arg1);
    cVar4 = fcn.180296900(arg1 + 0x1a0,uVar11,uVar6);
    while (cVar4 != '\0') {
        piVar2 = *(*(arg1 + 0xb8) + 0x10);
        (**(*piVar2 + 0x40))(piVar2,*(arg1 + 0x168));
        uVar11 = *(arg1 + 0x168);
        uVar6 = (**(*arg1 + 200))(arg1);
        cVar4 = fcn.180296900(arg1 + 0x1a0,uVar11,uVar6);
    }
    if (*(arg1 + 0x1b4) == 0) {
        if (*(arg1 + 0x1b8) != NULL) {
            sub.VCRUNTIME140.dll_memset(*(arg1 + 0x1b8),0,*(arg1 + 0x1a8) << 3);
        }
        return 1;
    }
    if (*(arg1 + 0x1c0) != NULL) {
        piVar3 = **(arg1 + 0x1c0);
        iVar7 = piVar3[1] - *piVar3;
        if (iVar7 < 0) {
            iVar7 = iVar7 + piVar3[3];
        }
        if ((*(arg1 + 0x1b4) - *(arg1 + 0x1b0)) + iVar7 <= *(arg1 + 0x1ac)) {
            iVar7 = *(arg1 + 0x1a8);
            iVar8 = 0;
            if (0 < iVar7) {
                iVar10 = 0;
                do {
                    iVar7 = *(arg1 + 0x1b4) - *(arg1 + 0x1b0);
                    if (iVar7 < 1) {
                        iVar7 = 0;
                    }
                    s2 = *(iVar10 + *(arg1 + 0x1b8)) + *(arg1 + 0x1b0) * 4;
                    iVar1 = *(iVar10 + *(arg1 + 0x1c0));
                    if (0 < iVar7) {
                        uVar6 = *(iVar1 + 4);
                        *(iVar1 + 8) = uVar6;
                        *(iVar1 + 4) = *(iVar1 + 0x10) & uVar6 + iVar7;
                        s1 = *(iVar1 + 0x18) + uVar6 * 4;
                        if (*(iVar1 + 0xc) < uVar6 + iVar7) {
                            sub.VCRUNTIME140.dll_memcpy(s1,s2,*(iVar1 + 0xc) - uVar6 << 2);
                            s1 = *(iVar1 + 0x18);
                            uVar9 = (*(iVar1 + 8) - *(iVar1 + 0xc)) + iVar7;
                            s2 = s2 + (*(iVar1 + 0xc) - *(iVar1 + 8)) * 4;
                        }
                        else {
                            uVar9 = iVar7;
                        }
                        sub.VCRUNTIME140.dll_memcpy(s1,s2,uVar9 << 2);
                    }
                    iVar7 = *(arg1 + 0x1a8);
                    iVar8 = iVar8 + 1;
                    iVar10 = iVar10 + 8;
                } while (iVar8 < iVar7);
            }
            sub.VCRUNTIME140.dll_memset(*(arg1 + 0x1b8),0,iVar7 << 3);
            *(arg1 + 0x1b0) = 0;
            return 1;
        }
    }
    return 0;
}

