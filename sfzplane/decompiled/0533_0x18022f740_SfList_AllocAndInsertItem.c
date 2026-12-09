
int sym.sfzplane_x64.dll_SfList_AllocAndInsertItem(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int iVar1;
    void *pvVar2;
    int iVar3;
    uint32_t uVar4;
    uint32_t uVar5;
    void *pvStackX_8;
    uint32_t *in_stack_00000028;
    
    iVar1 = *(arg1 + 0x44);
    if (iVar1 < 0) {
        (*_sym.imp.KERNEL32.dll_EnterCriticalSection)(arg1 + 0x18);
    }
    uVar5 = *arg1;
    pvStackX_8 = NULL;
    uVar4 = arg4;
    if (arg4 < 0) {
        uVar4 = uVar5;
    }
    if (uVar4 < uVar5) {
        uVar5 = uVar4;
    }
    iVar3 = sym.sfzplane_x64.dll_SfList_AllocItem(arg1,arg3,&pvStackX_8);
    pvVar2 = pvStackX_8;
    if (pvStackX_8 != NULL) {
        if (arg2 != 0) {
            sub.VCRUNTIME140.dll_memcpy(pvStackX_8,arg2,arg3);
        }
        iVar3 = sym.sfzplane_x64.dll_SfList_InsertList(arg1,uVar5,0,0xffffffff);
        if (iVar3 == 0) goto code_r0x00018022f807;
        if ((~(*(arg1 + 0x44) >> 0x1c) & 1) == 0) {
            (*_sym.imp.KERNEL32.dll_HeapFree)(*(arg1 + 0x68),*(arg1 + 0x74),pvVar2);
        }
        else {
            (*_sym.imp.api_ms_win_crt_heap_l1_1_0.dll_free)(pvVar2);
        }
        *(arg1 + 0x78) = 0;
    }
    uVar5 = 0xffffffff;
code_r0x00018022f807:
    if (in_stack_00000028 != NULL) {
        *in_stack_00000028 = uVar5;
    }
    if (iVar1 < 0) {
        (*_sym.imp.KERNEL32.dll_LeaveCriticalSection)(arg1 + 0x18);
    }
    return iVar3;
}

