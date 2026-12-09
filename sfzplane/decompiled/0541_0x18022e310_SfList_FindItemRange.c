
uint64_t sym.sfzplane_x64.dll_SfList_FindItemRange(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    uint32_t uVar1;
    int iVar2;
    int iVar3;
    uint32_t uVar4;
    uint64_t uVar5;
    int64_t iVar6;
    code *in_stack_00000028;
    
    iVar3 = arg3;
    uVar1 = *(arg1 + 0x44);
    uVar5 = arg2 & 0xffffffff;
    if (uVar1 < 0) {
        (*_sym.imp.KERNEL32.dll_EnterCriticalSection)(arg1 + 0x18);
    }
    else if (((uVar1 >> 0x1e & 1) == 0) &&
            (iVar2 = (*_sym.imp.KERNEL32.dll_GetCurrentThreadId)(), iVar2 != *(arg1 + 0x58))) {
        return 0xffffffff;
    }
    if (arg2 < 0) {
        uVar5 = 0;
    }
    uVar4 = uVar5;
    iVar2 = *arg1 - uVar4;
    if (-1 < iVar3) {
        if (iVar2 <= iVar3) {
            iVar3 = iVar2;
        }
        iVar2 = iVar3;
    }
    if (uVar4 < *arg1) {
        if (iVar2 < 1) {
            uVar5 = 0xffffffff;
        }
        else {
            iVar2 = (uVar4 - 1) + iVar2;
            if ((*(arg1 + 0x44) & 4) == 0) {
                iVar6 = uVar4;
                while ((iVar6 <= iVar2 &&
                       (iVar3 = (*in_stack_00000028)(arg4,*(*(arg1 + 0x10) + iVar6 * 8)), iVar3 != 0))) {
                    uVar5 = uVar5 + 1;
                    iVar6 = iVar6 + 1;
                }
code_r0x00018022e416:
                if (uVar5 <= iVar2) goto code_r0x00018022e424;
            }
            else {
                while (uVar4 <= iVar2) {
                    iVar3 = (*in_stack_00000028)(arg4,uVar5 * *(arg1 + 8) + *(arg1 + 0x10));
                    if (iVar3 == 0) goto code_r0x00018022e416;
                    uVar4 = uVar5 + 1;
                    uVar5 = uVar4;
                }
            }
            uVar5 = 0xffffffff;
        }
    }
    else {
        uVar5 = 0xffffffff;
    }
code_r0x00018022e424:
    if (uVar1 < 0) {
        (*_sym.imp.KERNEL32.dll_LeaveCriticalSection)(arg1 + 0x18);
    }
    return uVar5;
}

