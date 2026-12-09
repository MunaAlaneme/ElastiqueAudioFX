
ulong sym.sfzplane_x64.dll__GetPointer_CMappingOfSfMemoryToken__QEAAJPEAPEAX_Z(uint64_t arg1,int64_t arg2)

{
    //public: long int __cdecl CMappingOfSfMemoryToken::GetPointer(void * __ptr64 * __ptr64) __ptr64
    if (*(arg1 + 0x42) == '\0') {
        *arg2 = *(arg1 + 0x28);
        return 0;
    }
    *arg2 = 0;
    return 0x80004005;
}

