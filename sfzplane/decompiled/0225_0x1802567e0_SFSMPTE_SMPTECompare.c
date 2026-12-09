
ulong sym.sfzplane_x64.dll_SFSMPTE_SMPTECompare(int64_t arg1,uint64_t arg2)

{
    if (*(arg2 + 4) < *(arg1 + 4)) {
        return 1;
    }
    if (*(arg2 + 4) <= *(arg1 + 4)) {
        if (*(arg2 + 8) < *(arg1 + 8)) {
            return 1;
        }
        if (*(arg2 + 8) <= *(arg1 + 8)) {
            if (*(arg2 + 0xc) < *(arg1 + 0xc)) {
                return 1;
            }
            if (*(arg2 + 0xc) <= *(arg1 + 0xc)) {
                if (*(arg2 + 0x10) < *(arg1 + 0x10)) {
                    return 1;
                }
                if (*(arg2 + 0x10) <= *(arg1 + 0x10)) {
                    return 0;
                }
            }
        }
    }
    return 0xffffffff;
}

