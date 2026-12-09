
int64_t sym.sfzplane_x64.dll___4COutOfProcessMemoryToken__QEAAAEAV0_AEBV0__Z(int64_t arg1,int64_t arg2)

{
    ulong uVar1;
    
    //public: class COutOfProcessMemoryToken & __ptr64 __cdecl COutOfProcessMemoryToken::operator=(class
    //COutOfProcessMemoryToken const & __ptr64) __ptr64
    uVar1 = *(arg2 + 8);
    *arg1 = *arg2;
    *(arg1 + 8) = uVar1;
    uVar1 = *(arg2 + 0x18);
    *(arg1 + 0x10) = *(arg2 + 0x10);
    *(arg1 + 0x18) = uVar1;
    uVar1 = *(arg2 + 0x28);
    *(arg1 + 0x20) = *(arg2 + 0x20);
    *(arg1 + 0x28) = uVar1;
    uVar1 = *(arg2 + 0x38);
    *(arg1 + 0x30) = *(arg2 + 0x30);
    *(arg1 + 0x38) = uVar1;
    uVar1 = *(arg2 + 0x48);
    *(arg1 + 0x40) = *(arg2 + 0x40);
    *(arg1 + 0x48) = uVar1;
    uVar1 = *(arg2 + 0x58);
    *(arg1 + 0x50) = *(arg2 + 0x50);
    *(arg1 + 0x58) = uVar1;
    return arg1;
}

