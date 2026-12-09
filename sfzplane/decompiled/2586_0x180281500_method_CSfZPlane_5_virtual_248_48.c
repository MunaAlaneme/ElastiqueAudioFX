
int method.CSfZPlane.5.virtual_248_48(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int64_t iVar1;
    int iVar2;
    int64_t *piVar3;
    uint64_t arg2_00;
    uint32_t *arg1_00;
    uint32_t uVar4;
    uint64_t uVar5;
    
    iVar1 = arg1 + 0x20;
    iVar2 = 0;
    if (arg2 != -1) {
        (*_sym.imp.KERNEL32.dll_EnterCriticalSection)(iVar1);
        iVar2 = fcn.180282aa0((arg2 & 0xffffffffU) * 0xb8 + *(arg1 + 0x18),arg3,arg4);
        (*_sym.imp.KERNEL32.dll_LeaveCriticalSection)(iVar1);
        return iVar2;
    }
    (*_sym.imp.KERNEL32.dll_EnterCriticalSection)();
    uVar5 = 0;
    if (*(arg1 + 0x98) != 0) {
        do {
            iVar2 = 0;
            arg1_00 = uVar5 * 0xb8 + *(arg1 + 0x18);
            if (arg1_00 != NULL) {
                uVar4 = *arg1_00;
                arg2_00 = 0;
                if (uVar4 != 0) {
                    do {
                        piVar3 = arg2_00 * *(arg1_00 + 2) + *(arg1_00 + 4);
                        if (arg3 < piVar3[1]) {
                            if (arg4 <= *piVar3) break;
                            iVar2 = sym.sfzplane_x64.dll_SfList_DeleteList(arg1_00,arg2_00,1,1);
                            uVar4 = uVar4 - 1;
                            if (iVar2 < 0) break;
                        }
                        else {
                            arg2_00 = arg2_00 + 1;
                        }
                    } while (arg2_00 < uVar4);
                }
                if (iVar2 < 0) break;
            }
            uVar4 = uVar5 + 1;
            uVar5 = uVar4;
        } while (uVar4 < *(arg1 + 0x98));
    }
    (*_sym.imp.KERNEL32.dll_LeaveCriticalSection)(iVar1);
    return iVar2;
}

