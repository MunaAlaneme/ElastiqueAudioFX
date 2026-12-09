
uint64_t sym.sfzplane_x64.dll_SfList_FindSpecificItemRange(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    uint32_t uVar1;
    size_t n;
    int iVar2;
    int iVar3;
    int64_t iVar4;
    int64_t *piVar5;
    uint32_t uVar6;
    uint64_t uVar7;
    int iVar8;
    
    uVar1 = *(arg1 + 0x44);
    uVar7 = arg2 & 0xffffffff;
    if (uVar1 < 0) {
        (*_sym.imp.KERNEL32.dll_EnterCriticalSection)(arg1 + 0x18);
    }
    else if (((uVar1 >> 0x1e & 1) == 0) &&
            (iVar2 = (*_sym.imp.KERNEL32.dll_GetCurrentThreadId)(), iVar2 != *(arg1 + 0x58))) {
        return 0xffffffff;
    }
    if (arg2 < 0) {
        uVar7 = 0;
    }
    iVar8 = uVar7;
    iVar3 = *arg1 - iVar8;
    iVar2 = arg3;
    if (-1 < iVar2) {
        if (iVar3 <= iVar2) {
            iVar2 = iVar3;
        }
        iVar3 = iVar2;
    }
    if (iVar8 < *arg1) {
        if (iVar3 < 1) {
            uVar7 = 0xffffffff;
        }
        else {
            iVar3 = iVar8 + -1 + iVar3;
            if ((uVar1 & 4) == 0) {
                if (iVar8 <= iVar3) {
                    iVar4 = iVar8;
                    piVar5 = *(arg1 + 0x10) + iVar4 * 8;
                    do {
                        if (*piVar5 == arg4) break;
                        uVar7 = uVar7 + 1;
                        iVar4 = iVar4 + 1;
                        piVar5 = piVar5 + 1;
                    } while (iVar4 <= iVar3);
code_r0x00018022e2c6:
                    if (uVar7 <= iVar3) goto code_r0x00018022e2d9;
                }
            }
            else if (iVar8 <= iVar3) {
                n = *(arg1 + 8);
                iVar4 = *(arg1 + 0x10);
                do {
                    iVar2 = sub.VCRUNTIME140.dll_memcmp(uVar7 * n + iVar4,arg4,n);
                    if (iVar2 == 0) goto code_r0x00018022e2c6;
                    uVar6 = uVar7 + 1;
                    uVar7 = uVar6;
                } while (uVar6 <= iVar3);
            }
            uVar7 = 0xffffffff;
        }
    }
    else {
        uVar7 = 0xffffffff;
    }
code_r0x00018022e2d9:
    if (uVar1 < 0) {
        (*_sym.imp.KERNEL32.dll_LeaveCriticalSection)(arg1 + 0x18);
    }
    return uVar7;
}

