
//WARNING: Removing unreachable block (ram,0x0001802c831c)

ulong fcn.1802c8318(uint64_t arg1,uint64_t arg2)

{
    int64_t iVar1;
    ulong uVar2;
    
    iVar1 = cpuid_basic_info(0);
    uVar2 = 0;
    if (((*(iVar1 + 0xc) == 0x6c65746e) && (*(iVar1 + 8) == 0x49656e69)) && (*(iVar1 + 4) == 0x756e6547)) {
        uVar2 = 1;
    }
    return uVar2;
}

