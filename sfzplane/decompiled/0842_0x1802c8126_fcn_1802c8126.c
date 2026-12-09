
//WARNING: Removing unreachable block (ram,0x0001802c812c)

ulong fcn.1802c8126(uint64_t arg1)

{
    int64_t iVar1;
    ulong uVar2;
    uint32_t in_XCR0;
    
    iVar1 = cpuid_Version_info(1);
    uVar2 = 0;
    if (((*(iVar1 + 0xc) & 0x18000000) == 0x18000000) && (uVar2 = 0, (in_XCR0 & 6) == 6)) {
        uVar2 = 1;
    }
    return uVar2;
}

