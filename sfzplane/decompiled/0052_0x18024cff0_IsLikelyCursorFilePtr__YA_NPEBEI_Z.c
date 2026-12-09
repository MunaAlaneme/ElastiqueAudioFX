
uint64_t sym.sfzplane_x64.dll__IsLikelyCursorFilePtr__YA_NPEBEI_Z(uint64_t arg1,uint64_t arg2)

{
    uint64_t in_RAX;
    
    //bool __cdecl IsLikelyCursorFilePtr(unsigned char const * __ptr64, unsigned int)
    if ((((0x15 < arg2) && (*arg1 == 0)) && (*(arg1 + 2) == 2)) &&
       (in_RAX = *(arg1 + 4), in_RAX < (arg2 & 0xffffffff) / 0x28)) {
        in_RAX = *(arg1 + 0xe);
        if ((*(arg1 + 0x12) + *(arg1 + 0xe) <= arg2) && (in_RAX = 0, *(arg1 + 6) == *(*(arg1 + 0x12) + 4 + arg1))) {
            return 1;
        }
    }
    return in_RAX & 0xffffffffffffff00;
}

