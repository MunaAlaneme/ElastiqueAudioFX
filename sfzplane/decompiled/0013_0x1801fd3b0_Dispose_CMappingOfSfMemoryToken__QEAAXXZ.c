
void sym.sfzplane_x64.dll__Dispose_CMappingOfSfMemoryToken__QEAAXXZ(uint64_t arg1)

{
    int64_t iVar1;
    ulong uStackX_8;
    
    //public: void __cdecl CMappingOfSfMemoryToken::Dispose(void) __ptr64
    if (*(arg1 + 0x42) == '\0') {
        if (*(arg1 + 0x40) != '\0') {
            if (*(arg1 + 0x30) != 0) {
                (*_sym.imp.KERNEL32.dll_UnmapViewOfFile)();
            }
            (*_sym.imp.KERNEL32.dll_CloseHandle)(*(arg1 + 0x38));
            *(arg1 + 0x38) = 0xffffffffffffffff;
            *(arg1 + 0x28) = 0;
            return;
        }
        if ((*(arg1 + 0x41) != '\0') && (*(arg1 + 0x28) != 0)) {
            if ((*(arg1 + 0x43) != '\0') &&
               (iVar1 = (*_sym.imp.KERNEL32.dll_OpenProcess)(0x38,0,*(arg1 + 0x24)), iVar1 != 0)) {
                uStackX_8 = 0;
                (*_sym.imp.KERNEL32.dll_WriteProcessMemory)
                          (iVar1,*(arg1 + 0x18) + *(arg1 + 8),*(arg1 + 0x28),*(arg1 + 0x10),&uStackX_8);
                (*_sym.imp.KERNEL32.dll_CloseHandle)(iVar1);
            }
            fcn.1801f1ec0(*(arg1 + 0x28));
            *(arg1 + 0x28) = 0;
            return;
        }
    }
    *(arg1 + 0x28) = 0;
    return;
}

