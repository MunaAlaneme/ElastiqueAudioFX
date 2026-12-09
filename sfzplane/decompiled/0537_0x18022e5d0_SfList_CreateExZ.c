
ulong sym.sfzplane_x64.dll_SfList_CreateExZ(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int iVar1;
    uint uVar2;
    void *s;
    ulong uVar3;
    int64_t iVar4;
    uint64_t uVar5;
    int iVar6;
    int iVar7;
    uint32_t uVar8;
    uint32_t in_stack_00000028;
    
    s = NULL;
    uVar8 = in_stack_00000028 | 0x40000000;
    if ((in_stack_00000028 & 8) == 0) {
        *arg1 = 0;
    }
    else {
        s = *arg1;
        if (s == NULL) {
            return 0x80004005;
        }
        sub.VCRUNTIME140.dll_memset(s,0,0x88);
    }
    if ((in_stack_00000028 & 6) == 6) {
        return 0x80004005;
    }
    if (((in_stack_00000028 & 8) != 0) || (s = (*_sym.imp.api_ms_win_crt_heap_l1_1_0.dll_calloc)(1,0x88), s != NULL))
    {
        *(s + 0x40) = 0x54525543;
        if ((in_stack_00000028 & 4) == 0) {
            uVar5 = 8;
        }
        else {
            uVar5 = arg2 + 3 & 0xfffffffc;
        }
        iVar6 = 0x10;
        if (0 < arg3) {
            iVar6 = arg3;
        }
        iVar1 = 0x10;
        if (0 < arg4) {
            iVar1 = arg4;
        }
        if (iVar6 < 4) {
            iVar6 = 4;
        }
        iVar7 = 4;
        if ((3 < iVar1) && (iVar7 = iVar1, 0x10400 < iVar1)) {
            iVar7 = 0x10400;
        }
        *(s + 8) = uVar5;
        iVar6 = iVar6 + -1 + iVar7;
        iVar6 = iVar6 - iVar6 % iVar7;
        uVar3 = (*_sym.imp.KERNEL32.dll_GlobalAlloc)(0x40,iVar6 * uVar5);
        iVar4 = (*_sym.imp.KERNEL32.dll_GlobalLock)(uVar3);
        *(s + 0x10) = iVar4;
        if (iVar4 != 0) {
            if (uVar8 < 0) {
                (*_sym.imp.KERNEL32.dll_InitializeCriticalSection)(s + 0x18);
            }
            uVar2 = (*_sym.imp.KERNEL32.dll_GetCurrentThreadId)();
            *(s + 0x58) = uVar2;
            *(s + 0x44) = uVar8;
            *(s + 0x5c) = iVar6;
            *(s + 0x60) = iVar7;
            if ((in_stack_00000028 & 2) != 0) {
                if ((~(uVar8 >> 0x1c) & 1) == 0) {
                    iVar4 = (*_sym.imp.KERNEL32.dll_HeapCreate)(1,0x1000);
                    *(s + 0x68) = iVar4;
                    if (iVar4 == 0) {
                        sym.sfzplane_x64.dll_SfList_Destroy(s);
                        return 0x8007000e;
                    }
                }
                *(s + 0x70) = 9;
                *(s + 0x74) = 1;
            }
            *arg1 = s;
            return 0;
        }
        *(s + 0x40) = 0;
        if ((in_stack_00000028 & 8) == 0) {
            (*_sym.imp.api_ms_win_crt_heap_l1_1_0.dll_free)(s);
        }
    }
    return 0x8007000e;
}

