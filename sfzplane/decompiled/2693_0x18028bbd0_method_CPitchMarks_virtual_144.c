
int method.CPitchMarks.virtual_144(int64_t arg1,int64_t arg2,int64_t arg3)

{
    int iVar1;
    uint32_t uVar2;
    int iVar3;
    int iVar4;
    int iVar5;
    uint32_t uVar6;
    int64_t iVar7;
    int *piVar8;
    
    iVar1 = *(arg1 + 0xc);
    iVar5 = arg2;
    if ((iVar5 < iVar1 + -1) && (1 < iVar1)) {
        iVar4 = iVar5 + 1;
        uVar2 = *(*(arg1 + 0x10) + iVar5 * 0x18) - arg3;
        uVar6 = uVar2 >> 0x1f;
        if (iVar4 < iVar1) {
            iVar7 = iVar4;
            piVar8 = *(arg1 + 0x10) + iVar7 * 0x18;
            iVar5 = (uVar2 ^ uVar6) - uVar6;
            do {
                uVar2 = *piVar8 - arg3;
                uVar6 = uVar2 >> 0x1f;
                iVar3 = (uVar2 ^ uVar6) - uVar6;
                if (iVar5 <= iVar3) {
                    iVar1 = 0;
                    if (0 < iVar4 + -1) {
                        iVar1 = iVar4 + -1;
                    }
                    return iVar1;
                }
                iVar4 = iVar4 + 1;
                iVar7 = iVar7 + 1;
                piVar8 = piVar8 + 6;
                iVar5 = iVar3;
            } while (iVar7 < iVar1);
        }
        if (iVar4 == iVar1) {
            return iVar4 + -1;
        }
    }
    return -1;
}

