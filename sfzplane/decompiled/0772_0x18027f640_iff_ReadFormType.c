
ulong sym.sfzplane_x64.dll_iff_ReadFormType(int64_t arg1,int64_t arg2,int64_t arg3)

{
    ulong uVar1;
    
    uVar1 = sym.sfzplane_x64.dll_iff_ReadChunkHdr(arg1,arg2);
    if (-1 < uVar1) {
        if (*arg2 != 0x464f524d) {
            return 0x8004e00b;
        }
        uVar1 = sym.sfzplane_x64.dll_iff_ReadDWORD(arg1,arg3);
    }
    return uVar1;
}

