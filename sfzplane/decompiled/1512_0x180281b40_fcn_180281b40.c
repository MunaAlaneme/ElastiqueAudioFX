
ulong fcn.180281b40(int64_t arg1,int64_t arg2,int64_t arg3)

{
    float fVar1;
    int iVar2;
    int64_t iVar3;
    int64_t iVar4;
    float fVar5;
    float fVar6;
    float fVar7;
    int64_t iVar8;
    uint64_t uVar9;
    uint64_t uVar10;
    int64_t iVar11;
    
    fVar7 = global.0x1802e2e88;
    fVar6 = global.0x1802cd978;
    if (arg3 != 0) {
        iVar8 = 0;
        iVar11 = 0;
        uVar9 = arg3 & 0xffffffff;
        do {
            uVar10 = *(*(arg1 + 0x98) + 0xb4 + iVar8);
            (*_sym.imp.KERNEL32.dll_EnterCriticalSection)(arg1 + 0x28);
            iVar3 = *(arg1 + 0x98);
            iVar4 = *(arg1 + 0x20);
            iVar2 = *(iVar8 + 0xb0 + iVar3);
            if (-1 < iVar2) {
                if (iVar2 < 2) {
                    fVar1 = *(iVar11 + 0x88 + iVar4);
                    fVar5 = fVar7;
                    if (0.0 < fVar1) {
                        fVar5 = fVar6;
                    }
                    *(uVar10 + arg2) =
                         fVar1 * ((*(iVar8 + 0x9c + iVar3) - *(iVar8 + 0xa0 + iVar3)) /
                                 (*(iVar8 + 0xc + iVar3) - *(iVar8 + 8 + iVar3))) + fVar5;
                }
                else if (iVar2 == 2) {
                    *(uVar10 + arg2) =
                         ((*(iVar8 + 0x9c + iVar3) - *(iVar8 + 0xa0 + iVar3)) /
                         (*(iVar8 + 0xc + iVar3) - *(iVar8 + 8 + iVar3))) * *(iVar11 + 0x88 + iVar4);
                }
                else if (iVar2 == 3) {
                    *(uVar10 + arg2) =
                         ((*(iVar8 + 0x9c + iVar3) - *(iVar8 + 0xa0 + iVar3)) /
                         (*(iVar8 + 0xc + iVar3) - *(iVar8 + 8 + iVar3))) * *(iVar11 + 0x88 + iVar4);
                }
            }
            (*_sym.imp.KERNEL32.dll_LeaveCriticalSection)(arg1 + 0x28);
            iVar11 = iVar11 + 0xb8;
            iVar8 = iVar8 + 0xd0;
            uVar9 = uVar9 - 1;
        } while (uVar9 != 0);
    }
    return 0;
}

