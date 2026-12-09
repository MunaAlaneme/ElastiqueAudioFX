
ulong sym.sfzplane_x64.dll_SfList_GetSortCriteria(int64_t arg1)

{
    if ((*(arg1 + 0x44) < 0) || ((*(arg1 + 0x44) >> 0x1e & 1) != 0)) {
        return *(arg1 + 0x50);
    }
    (*_sym.imp.KERNEL32.dll_GetCurrentThreadId)();
    return *(arg1 + 0x50);
}

