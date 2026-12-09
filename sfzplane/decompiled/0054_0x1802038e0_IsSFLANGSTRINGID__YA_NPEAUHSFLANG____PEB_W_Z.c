
uint64_t sym.sfzplane_x64.dll__IsSFLANGSTRINGID__YA_NPEAUHSFLANG____PEB_W_Z(ulong noname_0,uint64_t arg1)

{
    uint64_t in_RAX;
    
    //bool __cdecl IsSFLANGSTRINGID(struct HSFLANG__ * __ptr64, wchar_t const * __ptr64)
    if (((arg1 < 0x10000) || ((arg1 & 3) != 0)) || (in_RAX = 0xfffe, *arg1 != -2)) {
        return in_RAX & 0xffffffffffffff00;
    }
    return 0xff01;
}

