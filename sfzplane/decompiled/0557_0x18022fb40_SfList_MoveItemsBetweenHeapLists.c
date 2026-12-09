
int sym.sfzplane_x64.dll_SfList_MoveItemsBetweenHeapLists(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int iVar1;
    int iVar2;
    int iVar3;
    int iVar4;
    uint32_t uVar5;
    uint64_t arg2_00;
    int64_t iVar6;
    int in_stack_00000028;
    
    iVar1 = *(arg1 + 0x44);
    iVar4 = -0x7fffbffb;
    arg2_00 = arg2 & 0xffffffff;
    iVar2 = *(arg3 + 0x44);
    if (iVar1 < 0) {
        (*_sym.imp.KERNEL32.dll_EnterCriticalSection)(arg1 + 0x18);
    }
    if (iVar2 < 0) {
        (*_sym.imp.KERNEL32.dll_EnterCriticalSection)(arg3 + 0x18);
    }
    if ((((*(arg1 + 0x44) & 2) != 0) && ((*(arg3 + 0x44) & 2) != 0)) && (*(arg1 + 0x78) == 0)) {
        if (arg2 < 0) {
            arg2_00 = *arg1;
        }
        if (in_stack_00000028 < 0) {
            in_stack_00000028 = *arg3;
        }
        if (in_stack_00000028 == 0) {
            iVar4 = 0;
        }
        else {
            iVar3 = arg4;
            if (iVar3 + in_stack_00000028 <= *arg3) {
                uVar5 = (iVar3 + in_stack_00000028) - 1;
                *(arg3 + 0x44) = *(arg3 + 0x44) & 0xfffffffd;
                if (iVar3 <= uVar5) {
                    iVar6 = uVar5 * 8;
                    do {
                        *(arg1 + 0x78) = *(iVar6 + *(arg3 + 0x10));
                        iVar4 = sym.sfzplane_x64.dll_SfList_InsertList(arg1,arg2_00,0,0xffffffff);
                        if ((iVar4 < 0) ||
                           (iVar4 = sym.sfzplane_x64.dll_SfList_DeleteList(arg3,uVar5,1,0), iVar4 < 0)) break;
                        uVar5 = uVar5 - 1;
                        iVar6 = iVar6 + -8;
                    } while (iVar3 <= uVar5);
                }
                *(arg3 + 0x44) = *(arg3 + 0x44) | 2;
                *(arg1 + 0x78) = 0;
            }
        }
    }
    if (iVar2 < 0) {
        (*_sym.imp.KERNEL32.dll_LeaveCriticalSection)(arg3 + 0x18);
    }
    if (iVar1 < 0) {
        (*_sym.imp.KERNEL32.dll_LeaveCriticalSection)(arg1 + 0x18);
    }
    return iVar4;
}

