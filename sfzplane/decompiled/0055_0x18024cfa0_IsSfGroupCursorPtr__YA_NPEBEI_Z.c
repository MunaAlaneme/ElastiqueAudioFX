
uchar sym.sfzplane_x64.dll__IsSfGroupCursorPtr__YA_NPEBEI_Z(uint64_t arg1,uint64_t arg2)

{
    //bool __cdecl IsSfGroupCursorPtr(unsigned char const * __ptr64, unsigned int)
    if ((arg2 < 0x1c) || (*arg1 != 0x72756367)) {
        return 0;
    }
    return 1;
}

