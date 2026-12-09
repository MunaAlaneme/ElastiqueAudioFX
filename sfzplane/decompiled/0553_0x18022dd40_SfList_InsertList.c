
int sym.sfzplane_x64.dll_SfList_InsertList(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    uint32_t uVar1;
    int64_t iVar2;
    int iVar3;
    int iVar4;
    int iVar5;
    uint64_t arg2_00;
    int iVar6;
    int iVar7;
    
    arg2_00 = arg4 & 0xffffffff;
    if (arg1 == 0) {
        return -0x7fffbffb;
    }
    uVar1 = *(arg1 + 0x44);
    iVar5 = 0;
    if (uVar1 < 0) {
        (*_sym.imp.KERNEL32.dll_EnterCriticalSection)(arg1 + 0x18);
    }
    else if (((uVar1 >> 0x1e & 1) == 0) &&
            (iVar4 = (*_sym.imp.KERNEL32.dll_GetCurrentThreadId)(), iVar4 != *(arg1 + 0x58))) {
        return -0x7fffbffb;
    }
    iVar4 = arg4;
    if (arg3 == 0) {
        if ((iVar4 != -1) || (*(arg1 + 0x78) == 0)) {
            iVar5 = -0x7fffbffb;
            goto code_r0x00018022de64;
        }
code_r0x00018022ddc0:
        arg2_00 = -iVar4;
    }
    else {
        if (iVar4 < 0) goto code_r0x00018022ddc0;
        if ((*(arg1 + 0x44) & 2) != 0) {
            iVar5 = -0x7fffbffb;
            goto code_r0x00018022de64;
        }
    }
    iVar4 = *arg1;
    iVar6 = arg2;
    if (arg2 < 0) {
        iVar6 = iVar4;
    }
    iVar3 = arg2_00;
    iVar7 = iVar4;
    if (iVar6 < iVar4) {
        iVar7 = iVar6;
    }
    if ((iVar4 + iVar3 <= *(arg1 + 0x5c)) ||
       (iVar5 = sym.sfzplane_x64.dll_SfList_GrowAllocated(arg1,arg2_00), iVar5 == 0)) {
        if (0 < iVar4 - iVar7) {
            iVar2 = *(arg1 + 8);
            sub.VCRUNTIME140.dll_memmove
                      ((iVar7 + iVar3) * iVar2 + *(arg1 + 0x10),iVar7 * iVar2 + *(arg1 + 0x10),(iVar4 - iVar7) * iVar2
                      );
        }
        if (arg3 == 0) {
            arg3 = arg1 + 0x78;
        }
        sub.VCRUNTIME140.dll_memcpy(iVar7 * *(arg1 + 8) + *(arg1 + 0x10),arg3,iVar3 * *(arg1 + 8));
        *arg1 = *arg1 + iVar3;
        *(arg1 + 0x78) = 0;
    }
code_r0x00018022de64:
    if (uVar1 < 0) {
        (*_sym.imp.KERNEL32.dll_LeaveCriticalSection)(arg1 + 0x18);
    }
    return iVar5;
}

