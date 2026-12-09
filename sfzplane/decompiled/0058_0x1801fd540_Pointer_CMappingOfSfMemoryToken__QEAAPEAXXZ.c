
ulong sym.sfzplane_x64.dll__Pointer_CMappingOfSfMemoryToken__QEAAPEAXXZ(uint64_t arg1)

{
    //public: void * __ptr64 __cdecl CMappingOfSfMemoryToken::Pointer(void) __ptr64
    if (*(arg1 + 0x42) == '\0') {
        return *(arg1 + 0x28);
    }
    return 0;
}

