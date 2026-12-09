
ulong sym.sfzplane_x64.dll_SfList_SortTo(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    uint32_t uVar1;
    int iVar2;
    uint32_t uVar3;
    uint32_t uVar4;
    int64_t iVar5;
    int64_t iVar6;
    uint64_t uVar7;
    int64_t iStackX_8;
    
    uVar1 = *(arg2 + 0x44);
    if (uVar1 < 0) {
        (*_sym.imp.KERNEL32.dll_EnterCriticalSection)(arg2 + 0x18);
    }
    else if (((uVar1 >> 0x1e & 1) == 0) &&
            (iVar2 = (*_sym.imp.KERNEL32.dll_GetCurrentThreadId)(), iVar2 != *(arg2 + 0x58))) {
        return 0x80004005;
    }
    *(arg1 + 0x50) = arg3;
    uVar3 = *arg2;
    if (arg4 != 0) {
        if ((uVar1 & 4) == 0) {
            if (0 < uVar3) {
                iVar6 = 0;
                do {
                    iVar5 = *(*(arg2 + 0x10) + iVar6 * 8);
                    uVar4 = sym.sfzplane_x64.dll_SfList_FindSortedInsertIndexRange(arg1,iVar5,0,0xffffffff);
                    iStackX_8 = iVar5;
                    sym.sfzplane_x64.dll_SfList_InsertList(arg1,uVar4,&iStackX_8,1);
                    iVar6 = iVar6 + 1;
                } while (iVar6 < uVar3);
            }
        }
        else if (0 < uVar3) {
            iVar6 = 0;
            uVar7 = uVar3;
            do {
                iVar5 = iVar6 * *(arg2 + 8) + *(arg2 + 0x10);
                uVar3 = sym.sfzplane_x64.dll_SfList_FindSortedInsertIndexRange(arg1,iVar5,0,0xffffffff);
                sym.sfzplane_x64.dll_SfList_InsertList(arg1,uVar3,iVar5,1);
                iVar6 = iVar6 + 1;
                uVar7 = uVar7 - 1;
            } while (uVar7 != 0);
        }
    }
    if (uVar1 < 0) {
        (*_sym.imp.KERNEL32.dll_LeaveCriticalSection)(arg2 + 0x18);
    }
    return 0;
}

