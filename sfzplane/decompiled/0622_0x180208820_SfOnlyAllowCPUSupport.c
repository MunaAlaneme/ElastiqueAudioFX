
ulong sym.sfzplane_x64.dll_SfOnlyAllowCPUSupport(int64_t arg1)

{
    if ((arg1 & 0xfffff00fU) == 0) {
        global.0x180325a20 = global.0x180325a20 & 0xfffff00f | arg1;
        return 1;
    }
    return 0;
}

