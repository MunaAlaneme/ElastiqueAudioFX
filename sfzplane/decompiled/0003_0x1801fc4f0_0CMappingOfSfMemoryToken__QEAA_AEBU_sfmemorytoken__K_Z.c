
int64_t sym.sfzplane_x64.dll___0CMappingOfSfMemoryToken__QEAA_AEBU_sfmemorytoken__K_Z
                  (int64_t arg1,uint64_t arg2,int64_t arg3)

{
    uint uVar1;
    uint uVar2;
    uint uVar3;
    int iVar4;
    int64_t iVar5;
    ulong uVar6;
    int64_t iVar7;
    int64_t iVar8;
    uint32_t uVar9;
    ulong uStackX_8;
    ulong in_stack_ffffffffffffffc8;
    uint32_t uVar10;
    
    //public: void __cdecl CMappingOfSfMemoryToken::constructor(struct _sfmemorytoken const & __ptr64, unsigned long
    //int) __ptr64
    uVar10 = in_stack_ffffffffffffffc8 >> 0x20;
    *(arg1 + 0x38) = 0xffffffffffffffff;
    *(arg1 + 0x28) = 0;
    *(arg1 + 0x30) = 0;
    *(arg1 + 0x40) = 0x10000;
    uVar6 = *(arg2 + 8);
    *arg1 = *arg2;
    *(arg1 + 8) = uVar6;
    uVar1 = *(arg2 + 0x14);
    uVar2 = *(arg2 + 0x18);
    uVar3 = *(arg2 + 0x1c);
    *(arg1 + 0x10) = *(arg2 + 0x10);
    *(arg1 + 0x14) = uVar1;
    *(arg1 + 0x18) = uVar2;
    *(arg1 + 0x1c) = uVar3;
    *(arg1 + 0x20) = *(arg2 + 0x20);
    iVar4 = (*_sym.imp.KERNEL32.dll_GetCurrentProcessId)();
    iVar7 = 0;
    if (*(arg1 + 0x24) == iVar4) {
        *(arg1 + 0x28) = *(arg1 + 0x18) + *(arg1 + 8);
        *(arg1 + 0x40) = 0;
        return arg1;
    }
    uVar9 = 6;
    if ((arg3 & 6U) != 0) {
        uVar9 = arg3 & 6;
    }
    if (*(arg1 + 0x20) == 0) {
        if ((uVar9 & 4) == 0) {
            uVar6 = (*_sym.imp.KERNEL32.dll_GlobalAlloc)(0x40,*(arg1 + 0x10));
            iVar7 = (*_sym.imp.KERNEL32.dll_GlobalLock)(uVar6);
            if (iVar7 == 0) {
                return arg1;
            }
            *(arg1 + 0x28) = iVar7;
            *(arg1 + 0x43) = uVar9 >> 1 & 1;
            *(arg1 + 0x40) = 0x100;
            *(arg1 + 0x42) = 0;
            goto code_r0x0001801fc6fb;
        }
        iVar5 = (*_sym.imp.KERNEL32.dll_OpenProcess)(0x38,0);
        if (iVar5 == 0) {
            return arg1;
        }
        uVar6 = (*_sym.imp.KERNEL32.dll_GlobalAlloc)(0x40,*(arg1 + 0x10));
        iVar7 = (*_sym.imp.KERNEL32.dll_GlobalLock)(uVar6);
        if (iVar7 != 0) {
            uStackX_8 = 0;
            iVar4 = (*_sym.imp.KERNEL32.dll_ReadProcessMemory)
                              (iVar5,*(arg1 + 0x18) + *(arg1 + 8),iVar7,*(arg1 + 0x10),&uStackX_8);
            if ((iVar4 == 0) || (*(arg1 + 0x10) != uStackX_8)) {
                (*_sym.imp.KERNEL32.dll_GetLastError)();
            }
            else {
                *(arg1 + 0x28) = iVar7;
                *(arg1 + 0x43) = uVar9 >> 1 & 1;
                *(arg1 + 0x40) = 0x100;
                *(arg1 + 0x42) = 0;
            }
        }
    }
    else {
        if (*(arg1 + 0x20) != 1) {
            return arg1;
        }
        iVar5 = (*_sym.imp.KERNEL32.dll_OpenProcess)(0x40,0);
        if (iVar5 == 0) {
            return arg1;
        }
        uVar6 = (*_sym.imp.KERNEL32.dll_GetCurrentProcess)();
        iVar4 = (*_sym.imp.KERNEL32.dll_DuplicateHandle)(iVar5,*arg1,uVar6,arg1 + 0x38,uVar10 << 0x20,0,2);
        if (iVar4 == 0) {
            *(arg1 + 0x38) = 0xffffffffffffffff;
        }
        else {
            iVar8 = (*_sym.imp.KERNEL32.dll_MapViewOfFile)(*(arg1 + 0x38),uVar9,0,0,*(arg1 + 0x10) + *(arg1 + 0x18))
            ;
            *(arg1 + 0x30) = iVar8;
            if (iVar8 != 0) {
                *(arg1 + 0x40) = 1;
                *(arg1 + 0x28) = *(arg1 + 0x18) + iVar8;
            }
        }
    }
    (*_sym.imp.KERNEL32.dll_CloseHandle)(iVar5);
code_r0x0001801fc6fb:
    if ((iVar7 != 0) && (*(arg1 + 0x42) != '\0')) {
        uVar6 = (*_sym.imp.KERNEL32.dll_GlobalHandle)(iVar7);
        (*_sym.imp.KERNEL32.dll_GlobalUnlock)(uVar6);
        uVar6 = (*_sym.imp.KERNEL32.dll_GlobalHandle)(iVar7);
        (*_sym.imp.KERNEL32.dll_GlobalFree)(uVar6);
    }
    return arg1;
}

