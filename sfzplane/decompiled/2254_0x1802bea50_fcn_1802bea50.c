
void fcn.1802bea50(int64_t arg1,int64_t arg2,int64_t arg3)

{
    int64_t iVar1;
    int64_t iVar2;
    int64_t iVar3;
    int64_t iVar4;
    int64_t iVar5;
    int iVar6;
    int iVar7;
    int iVar8;
    uint uVar9;
    float fVar10;
    
    iVar8 = *(arg1 + 0x1c);
    iVar5 = iVar8;
    iVar6 = iVar8 >> 1;
    iVar7 = iVar6 - arg2;
    fVar10 = global.0x1802e3808 / (arg2 * 2 + -1);
    if (0 < iVar7) {
        iVar4 = iVar6;
        iVar3 = iVar7;
        if (arg3 == '\0') {
            sub.VCRUNTIME140.dll_memset(**(arg1 + 8) + iVar4 * 4,0,iVar8 - iVar6 << 2);
            if (iVar3 < iVar4) {
                iVar5 = (iVar5 - iVar3) * 4;
                iVar8 = 0;
                iVar4 = iVar4 - iVar3;
                do {
                    uVar9 = sub.api_ms_win_crt_math_l1_1_0.dll_sinf(iVar8 * fVar10);
                    iVar5 = iVar5 + -4;
                    iVar8 = iVar8 + 1;
                    *(**(arg1 + 8) + iVar5) = uVar9;
                    iVar4 = iVar4 + -1;
                } while (iVar4 != 0);
            }
        }
        else {
            sub.VCRUNTIME140.dll_memset(**(arg1 + 8),0,iVar4 * 4);
            if (iVar3 < iVar4) {
                if (3 < iVar4 - iVar3) {
                    iVar2 = (iVar5 - iVar3) * 4 + -0xc;
                    do {
                        iVar1 = iVar2 + -0x10;
                        *(**(arg1 + 8) + iVar3 * 4) = *(**(arg1 + 8) + 0x18 + iVar1);
                        *(**(arg1 + 8) + 4 + iVar3 * 4) = *(**(arg1 + 8) + 0x14 + iVar1);
                        *(**(arg1 + 8) + 8 + iVar3 * 4) = *(iVar2 + **(arg1 + 8));
                        *(**(arg1 + 8) + 0xc + iVar3 * 4) = *(**(arg1 + 8) + 0xc + iVar1);
                        iVar3 = iVar3 + 4;
                        iVar2 = iVar1;
                    } while (iVar3 < iVar4 + -3);
                }
                if (iVar3 < iVar4) {
                    iVar5 = (iVar5 - iVar3) * 4;
                    do {
                        iVar5 = iVar5 + -4;
                        *(**(arg1 + 8) + iVar3 * 4) = *(**(arg1 + 8) + iVar5);
                        iVar3 = iVar3 + 1;
                    } while (iVar3 < iVar4);
                }
            }
        }
    }
    return;
}

