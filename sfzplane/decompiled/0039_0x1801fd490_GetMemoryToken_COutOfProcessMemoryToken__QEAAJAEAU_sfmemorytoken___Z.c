
ulong sym.sfzplane_x64.dll__GetMemoryToken_COutOfProcessMemoryToken__QEAAJAEAU_sfmemorytoken___Z
                (uint64_t arg1,int64_t arg2)

{
    ulong uVar1;
    
    //public: long int __cdecl COutOfProcessMemoryToken::GetMemoryToken(struct _sfmemorytoken & __ptr64) __ptr64
    if (*(arg1 + 0x54) == 0) {
        uVar1 = *(arg1 + 0x30);
        *arg2 = *(arg1 + 0x28);
        *(arg2 + 8) = uVar1;
        uVar1 = *(arg1 + 0x40);
        *(arg2 + 0x10) = *(arg1 + 0x38);
        *(arg2 + 0x18) = uVar1;
        *(arg2 + 0x20) = *(arg1 + 0x48);
        return 0;
    }
    return 0x80004005;
}

