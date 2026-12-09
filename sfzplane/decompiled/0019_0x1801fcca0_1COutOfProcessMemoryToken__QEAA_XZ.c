
void sym.sfzplane_x64.dll___1COutOfProcessMemoryToken__QEAA_XZ(uint64_t arg1)

{
    size_t n;
    uchar auStack_d8 [32];
    uchar auStack_b8 [16];
    int iStack_a8;
    void *pvStack_90;
    char cStack_76;
    uchar auStack_68 [16];
    int iStack_58;
    void *pvStack_40;
    char cStack_26;
    uint64_t uStack_18;
    
    //public: void __cdecl COutOfProcessMemoryToken::~destructor(void) __ptr64
    uStack_18 = global.hTemplateFile.0x180327f38 ^ auStack_d8;
    if ((*(arg1 + 0x50) != 0) && (*(arg1 + 0x54) == 0)) {
        if ((*(arg1 + 0x58) & 2) != 0) {
            *(arg1 + 0x54) = 1;
            sym.sfzplane_x64.dll___0CMappingOfSfMemoryToken__QEAA_AEBU_sfmemorytoken__K_Z(auStack_68,arg1,2);
            sym.sfzplane_x64.dll___0CMappingOfSfMemoryToken__QEAA_AEBU_sfmemorytoken__K_Z(auStack_b8,arg1 + 0x28,4);
            n = iStack_a8;
            if (cStack_76 != '\0') {
                iStack_a8 = -1;
            }
            if (cStack_26 != '\0') {
                iStack_58 = -1;
            }
            if (iStack_a8 == iStack_58) {
                if (cStack_26 != '\0') {
                    pvStack_40 = NULL;
                }
                if (((cStack_76 == '\0') && (pvStack_90 != NULL)) && (pvStack_40 != NULL)) {
                    sub.VCRUNTIME140.dll_memcpy(pvStack_40,pvStack_90,n);
                    *(arg1 + 0x54) = 0;
                }
            }
            sym.sfzplane_x64.dll__Dispose_CMappingOfSfMemoryToken__QEAAXXZ(auStack_b8);
            sym.sfzplane_x64.dll__Dispose_CMappingOfSfMemoryToken__QEAAXXZ(auStack_68);
        }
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
    fcn.1802a2a80(uStack_18 ^ auStack_d8);
    return;
}

