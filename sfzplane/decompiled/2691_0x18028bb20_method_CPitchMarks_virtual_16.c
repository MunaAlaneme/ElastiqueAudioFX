
ulong method.CPitchMarks.virtual_16(int64_t s2,size_t n)

{
    int iVar1;
    
    iVar1 = n;
    sub.VCRUNTIME140.dll_memmove(*(s2 + 0x10),*(s2 + 0x10) + (*(s2 + 0xc) - iVar1) * 0x18,iVar1 * 0x18);
    *(s2 + 0xc) = iVar1;
    return 0;
}

