
ulong sym.sfzplane_x64.dll_SfPrintF_AddToken(int64_t arg1,int64_t arg2)

{
    int64_t iVar1;
    int16_t iVar2;
    uint *puVar3;
    uint64_t arg1_00;
    uint32_t uVar4;
    int iVar5;
    int64_t iVar6;
    int64_t iVar7;
    int16_t *piVar8;
    ulong uVar9;
    int64_t iVar10;
    uchar auStack_38 [8];
    int64_t iStack_30;
    
    arg1_00 = global.0x18032f8d0;
    (*_sym.imp.KERNEL32.dll_EnterCriticalSection)(global.0x18032f8d0 + 0x18);
    iVar10 = -1;
    iStack_30 = arg1;
    uVar4 = sym.sfzplane_x64.dll_SfList_FindSortedItemRange(arg1_00,auStack_38,0,0xffffffff);
    if (-1 < uVar4) {
        sym.sfzplane_x64.dll_SfList_DeleteList(arg1_00,uVar4,1,0);
    }
    uVar4 = sym.sfzplane_x64.dll_SfList_FindSortedInsertIndexRange(arg1_00,auStack_38,0,0xffffffff);
    if (arg1 == 0) {
        iVar7 = 0x24;
    }
    else {
        iVar7 = -1;
        do {
            iVar6 = iVar7 * 2;
            iVar7 = iVar7 + 1;
        } while (*(arg1 + 2 + iVar6) != 0);
        iVar7 = iVar7 * 2 + 0x26;
    }
    uVar9 = 0;
    if (arg2 == 0) {
        iVar6 = 0;
    }
    else {
        iVar6 = -1;
        do {
            iVar1 = iVar6 * 2;
            iVar6 = iVar6 + 1;
        } while (*(arg2 + 2 + iVar1) != 0);
        iVar6 = iVar6 * 2 + 2;
    }
    iVar5 = sym.sfzplane_x64.dll_SfList_AllocAndInsertItem(arg1_00,0,iVar7 + iVar6 & 0xffffffff,uVar4);
    if (iVar5 == 0) {
        puVar3 = *(*(arg1_00 + 0x10) + uVar4 * 8);
        *(puVar3 + 2) = puVar3 + 8;
        if (arg1 == 0) {
            uVar4 = 0;
        }
        else {
            iVar7 = -1;
            do {
                iVar6 = iVar7 * 2;
                iVar7 = iVar7 + 1;
            } while (*(arg1 + 2 + iVar6) != 0);
            uVar4 = iVar7 * 2 + 5;
        }
        *puVar3 = 0;
        *(puVar3 + 6) = (uVar4 & 0xfffffffc) + puVar3 + 8;
        piVar8 = arg1;
        do {
            iVar2 = *piVar8;
            *(puVar3 + (0x20 - arg1) + piVar8) = iVar2;
            piVar8 = piVar8 + 1;
        } while (iVar2 != 0);
        if (arg2 == 0) {
            iVar10 = 0;
        }
        else {
            do {
                iVar10 = iVar10 + 1;
            } while (*(arg2 + iVar10 * 2) != 0);
        }
        puVar3[4] = iVar10;
        piVar8 = *(puVar3 + 6);
        do {
            iVar2 = *arg2;
            arg2 = arg2 + 2;
            *piVar8 = iVar2;
            piVar8 = piVar8 + 1;
        } while (iVar2 != 0);
        uVar9 = 1;
    }
    (*_sym.imp.KERNEL32.dll_LeaveCriticalSection)(arg1_00 + 0x18);
    return uVar9;
}

