
ulong sym.sfzplane_x64.dll_SfList_IsList(int64_t arg1,uint64_t arg2)

{
    int iVar1;
    
    if (arg2 == 0x88) {
        iVar1 = (*_sym.imp.KERNEL32.dll_IsBadReadPtr)();
        if ((iVar1 == 0) && (*(arg1 + 0x40) == 0x54525543)) {
            return 1;
        }
    }
    return 0;
}

