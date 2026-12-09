
uint sym.sfzplane_x64.dll__DataSize_CMappingOfSfMemoryToken__QEAAJXZ(uint64_t arg1)

{
    uint uVar1;
    
    //public: long int __cdecl CMappingOfSfMemoryToken::DataSize(void) __ptr64
    uVar1 = 0xffffffff;
    if (*(arg1 + 0x42) == '\0') {
        uVar1 = *(arg1 + 0x10);
    }
    return uVar1;
}

