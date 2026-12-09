
void sym.sfzplane_x64.dll___0COutOfProcessMemoryToken__QEAA_AEAU_sfmemorytoken__KH_Z
               (int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int64_t *arg2_00;
    uint uVar1;
    uint uVar2;
    uint uVar3;
    ulong uVar4;
    bool bVar5;
    uint uVar6;
    int64_t iVar7;
    int64_t iVar8;
    uint64_t uVar9;
    int iVar10;
    uint32_t uVar11;
    size_t n;
    uchar auStack_f8 [32];
    uint64_t uStack_d8;
    ulong uStack_d0;
    uchar auStack_c8 [16];
    int iStack_b8;
    void *pvStack_a0;
    char cStack_86;
    uchar auStack_78 [16];
    int iStack_68;
    void *pvStack_50;
    char cStack_36;
    uint64_t uStack_28;
    
    //public: void __cdecl COutOfProcessMemoryToken::constructor(struct _sfmemorytoken & __ptr64, unsigned long int,
    //int) __ptr64
    uStack_28 = global.hTemplateFile.0x180327f38 ^ auStack_f8;
    uVar4 = *(arg2 + 8);
    uVar11 = arg3 & 6;
    *arg1 = *arg2;
    *(arg1 + 8) = uVar4;
    if ((arg3 & 6U) == 0) {
        uVar11 = 6;
    }
    iVar10 = 0;
    uVar6 = *(arg2 + 0x10);
    uVar1 = *(arg2 + 0x14);
    uVar2 = *(arg2 + 0x18);
    uVar3 = *(arg2 + 0x1c);
    *(arg1 + 0x10) = uVar6;
    *(arg1 + 0x14) = uVar1;
    *(arg1 + 0x18) = uVar2;
    *(arg1 + 0x1c) = uVar3;
    *(arg1 + 0x20) = *(arg2 + 0x20);
    *(arg1 + 0x50) = 1;
    *(arg1 + 0x54) = 1;
    *(arg1 + 0x58) = uVar11;
    if (*(arg1 + 0x20) == 1) {
        *(arg1 + 0x50) = 0;
    }
    else {
        bVar5 = true;
        if ((*(arg1 + 0x20) == 0) &&
           ((arg4 != 0 || (uVar9 = *(arg1 + 0x18) + *(arg1 + 8), uVar9 == (uVar9 & 0xffffffff))))) {
            *(arg1 + 0x50) = 0;
            bVar5 = false;
        }
        arg2_00 = arg1 + 0x28;
        if (bVar5) {
            uVar11 = *(arg1 + 0x10);
            *arg2_00 = 0;
            *(arg1 + 0x30) = 0;
            *(arg1 + 0x38) = 0;
            *(arg1 + 0x40) = 0;
            uStack_d0 = 0;
            *(arg1 + 0x48) = 0;
            uStack_d8 = CONCAT44(uStack_d8._4_4_,uVar11);
            iVar7 = (*_sym.imp.KERNEL32.dll_CreateFileMappingW)(0xffffffffffffffff,0,4,0);
            *(arg1 + 0x3c) = uVar11;
            *(arg1 + 0x38) = uVar11;
            *(arg1 + 0x48) = 1;
            iVar8 = -1;
            if (iVar7 != 0) {
                iVar8 = iVar7;
            }
            *arg2_00 = iVar8;
            uVar6 = (*_sym.imp.KERNEL32.dll_GetCurrentProcessId)();
            *(arg1 + 0x4c) = uVar6;
            if (*arg2_00 != -1) {
                uStack_d8 = uVar11;
                iVar8 = (*_sym.imp.KERNEL32.dll_MapViewOfFile)(*arg2_00,6,0,0);
                *(arg1 + 0x30) = iVar8;
                if (iVar8 == 0) {
                    (*_sym.imp.KERNEL32.dll_CloseHandle)(*arg2_00);
                    *arg2_00 = -1;
                }
            }
            if ((*(arg1 + 0x58) & 4) == 0) {
                *(arg1 + 0x54) = 0;
            }
            else {
                sym.sfzplane_x64.dll___0CMappingOfSfMemoryToken__QEAA_AEBU_sfmemorytoken__K_Z(auStack_78,arg1,4);
                sym.sfzplane_x64.dll___0CMappingOfSfMemoryToken__QEAA_AEBU_sfmemorytoken__K_Z(auStack_c8,arg2_00,2);
                n = iStack_b8;
                if (cStack_86 != '\0') {
                    iStack_b8 = -1;
                }
                if (cStack_36 != '\0') {
                    iStack_68 = -1;
                }
                if (iStack_b8 == iStack_68) {
                    if (cStack_36 != '\0') {
                        pvStack_50 = NULL;
                    }
                    if (((cStack_86 == '\0') && (pvStack_a0 != NULL)) && (pvStack_50 != NULL)) {
                        sub.VCRUNTIME140.dll_memcpy(pvStack_a0,pvStack_50,n);
                        *(arg1 + 0x54) = 0;
                    }
                }
                sym.sfzplane_x64.dll__Dispose_CMappingOfSfMemoryToken__QEAAXXZ(auStack_c8);
                sym.sfzplane_x64.dll__Dispose_CMappingOfSfMemoryToken__QEAAXXZ(auStack_78);
                iVar10 = *(arg1 + 0x54);
            }
            if ((iVar10 != 0) && (*(arg1 + 0x50) != 0)) {
                if (*(arg1 + 0x48) == 1) {
                    (*_sym.imp.KERNEL32.dll_UnmapViewOfFile)(*(arg1 + 0x30));
                    (*_sym.imp.KERNEL32.dll_CloseHandle)(*(arg1 + 0x28));
                }
                *(arg1 + 0x28) = 0;
                *(arg1 + 0x30) = 0;
                *(arg1 + 0x38) = 0;
                *(arg1 + 0x40) = 0;
                *(arg1 + 0x48) = 0;
            }
            goto code_r0x0001801fc7d5;
        }
    }
    *(arg1 + 0x54) = 0;
    *(arg1 + 0x28) = *arg1;
    *(arg1 + 0x30) = *(arg1 + 8);
    *(arg1 + 0x38) = uVar6;
    *(arg1 + 0x3c) = uVar1;
    *(arg1 + 0x40) = uVar2;
    *(arg1 + 0x44) = uVar3;
    *(arg1 + 0x48) = *(arg1 + 0x20);
code_r0x0001801fc7d5:
    fcn.1802a2a80(uStack_28 ^ auStack_f8);
    return;
}

