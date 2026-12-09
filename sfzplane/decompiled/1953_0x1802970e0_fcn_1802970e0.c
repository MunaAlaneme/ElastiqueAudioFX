
ulong fcn.1802970e0(int64_t arg1)

{
    uint32_t uVar1;
    int *piVar2;
    int64_t iVar3;
    void *s1;
    int iVar4;
    void *s2;
    int iVar5;
    uint64_t uVar6;
    int64_t iVar7;
    
    if (*(arg1 + 0x14) == 0) {
        if (*(arg1 + 0x18) != NULL) {
            sub.VCRUNTIME140.dll_memset(*(arg1 + 0x18),0,*(arg1 + 8) << 3);
        }
        return 1;
    }
    if (*(arg1 + 0x20) != NULL) {
        piVar2 = **(arg1 + 0x20);
        iVar4 = piVar2[1] - *piVar2;
        if (iVar4 < 0) {
            iVar4 = iVar4 + piVar2[3];
        }
        if ((*(arg1 + 0x14) - *(arg1 + 0x10)) + iVar4 <= *(arg1 + 0xc)) {
            iVar4 = *(arg1 + 8);
            iVar5 = 0;
            if (0 < iVar4) {
                iVar7 = 0;
                do {
                    iVar4 = *(arg1 + 0x14) - *(arg1 + 0x10);
                    if (iVar4 < 1) {
                        iVar4 = 0;
                    }
                    s2 = *(iVar7 + *(arg1 + 0x18)) + *(arg1 + 0x10) * 4;
                    iVar3 = *(iVar7 + *(arg1 + 0x20));
                    if (0 < iVar4) {
                        uVar1 = *(iVar3 + 4);
                        *(iVar3 + 8) = uVar1;
                        *(iVar3 + 4) = *(iVar3 + 0x10) & uVar1 + iVar4;
                        s1 = *(iVar3 + 0x18) + uVar1 * 4;
                        if (*(iVar3 + 0xc) < uVar1 + iVar4) {
                            sub.VCRUNTIME140.dll_memcpy(s1,s2,*(iVar3 + 0xc) - uVar1 << 2);
                            s1 = *(iVar3 + 0x18);
                            uVar6 = (*(iVar3 + 8) - *(iVar3 + 0xc)) + iVar4;
                            s2 = s2 + (*(iVar3 + 0xc) - *(iVar3 + 8)) * 4;
                        }
                        else {
                            uVar6 = iVar4;
                        }
                        sub.VCRUNTIME140.dll_memcpy(s1,s2,uVar6 << 2);
                    }
                    iVar4 = *(arg1 + 8);
                    iVar5 = iVar5 + 1;
                    iVar7 = iVar7 + 8;
                } while (iVar5 < iVar4);
            }
            sub.VCRUNTIME140.dll_memset(*(arg1 + 0x18),0,iVar4 << 3);
            *(arg1 + 0x10) = 0;
            return 1;
        }
    }
    return 0;
}

