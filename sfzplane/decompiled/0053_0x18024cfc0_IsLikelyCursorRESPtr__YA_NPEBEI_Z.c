
uint64_t sym.sfzplane_x64.dll__IsLikelyCursorRESPtr__YA_NPEBEI_Z(uint64_t arg1,uint64_t arg2)

{
    uint16_t uVar1;
    uint64_t in_RAX;
    
    //bool __cdecl IsLikelyCursorRESPtr(unsigned char const * __ptr64, unsigned int)
    if ((((0x2b < arg2) && (*(arg1 + 4) == 0x28)) && (*(arg1 + 0x18) < arg2)) && (in_RAX = *arg1, *arg1 <= *(arg1 + 8))
       ) {
        uVar1 = *(arg1 + 2);
        in_RAX = uVar1;
        if (uVar1 <= *(arg1 + 0xc)) {
            return CONCAT71(uVar1 >> 8,1);
        }
    }
    return in_RAX & 0xffffffffffffff00;
}

