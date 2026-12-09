
int64_t fcn.1801d2f30(int64_t arg1,int64_t arg2)

{
    uint32_t uVar1;
    int iVar2;
    int64_t iVar3;
    int64_t iVar4;
    uint32_t uVar5;
    uchar *puVar6;
    int iVar7;
    int iVar8;
    int64_t iVar9;
    
    uVar1 = arg2;
    puVar6 = arg1;
    if (0 < uVar1) {
        do {
            if ((puVar6 & 3) == 0) {
                uVar5 = uVar1 & 0x1f;
                iVar2 = uVar1 - uVar5;
                iVar7 = ((iVar2 >> 1) >> 0x1e) + iVar2 >> 2;
                uVar1 = 0;
                if (0 < iVar7) {
                    iVar8 = 0;
                    do {
                        iVar4 = iVar8;
                        *(puVar6 + iVar4 * 4) = 0;
                        iVar8 = iVar8 + 8;
                        uVar1 = uVar1 + 1;
                        *(puVar6 + iVar4 * 4 + 4) = 0;
                        *(puVar6 + iVar4 * 4 + 8) = 0;
                        *(puVar6 + iVar4 * 4 + 0xc) = 0;
                        *(puVar6 + iVar4 * 4 + 0x10) = 0;
                        *(puVar6 + iVar4 * 4 + 0x14) = 0;
                        *(puVar6 + iVar4 * 4 + 0x18) = 0;
                        *(puVar6 + iVar4 * 4 + 0x1c) = 0;
                    } while (uVar1 < ((iVar7 + 7 >> 2) >> 0x1d) + 7 + iVar7 >> 3);
                }
                if (uVar5 == 0) {
                    return arg1;
                }
                puVar6 = puVar6 + iVar2;
                uVar1 = puVar6 & 0xf;
                if ((puVar6 & 0xf) != 0) {
                    uVar1 = 0x10 - uVar1;
                }
                iVar4 = uVar1;
                if (uVar5 < iVar4 + 0x10) {
                    iVar9 = 0;
                }
                else {
                    iVar9 = uVar5 - (uVar5 - uVar1 & 0xf);
                    iVar3 = 0;
                    if (0 < iVar4) {
                        do {
                            puVar6[iVar3] = 0;
                            iVar3 = iVar3 + 1;
                        } while (iVar3 < iVar4);
                    }
                    do {
                        *(puVar6 + iVar4) = 0x0;
                        iVar4 = iVar4 + 0x10;
                    } while (iVar4 < iVar9);
                }
                for (; iVar9 < uVar5; iVar9 = iVar9 + 1) {
                    puVar6[iVar9] = 0;
                }
                return arg1;
            }
            *puVar6 = 0;
            puVar6 = puVar6 + 1;
            uVar1 = arg2 - 1;
            arg2 = uVar1;
        } while (uVar1 != 0);
    }
    return arg1;
}

