
ulong sym.sfzplane_x64.dll___8_sfwaveformat__QEBA_NAEBU0__Z(uint64_t arg1,int64_t arg2)

{
    int iVar1;
    size_t n;
    void *s1;
    int16_t iVar2;
    int iVar3;
    uint32_t uVar4;
    void *s2;
    
    //public: bool __cdecl _sfwaveformat::operator==(struct _sfwaveformat const & __ptr64)const __ptr64
    if ((*(arg1 + 4) == *(arg2 + 4)) && (*(arg1 + 8) == *(arg2 + 8))) {
        if ((*(arg1 + 0xc) == *(arg2 + 0xc)) && (uVar4 = *(arg1 + 0x18) >> 3 & 1, uVar4 == (*(arg2 + 0x18) >> 3 & 1)))
        {
            iVar3 = *(arg1 + 0x10);
            iVar1 = *(arg2 + 0x10);
            if (iVar3 != iVar1) {
                if (iVar3 == 0) {
                    iVar3 = (1LL << (*(arg1 + 0xc) & 0x3f)) + -1;
                }
                if (iVar1 == 0) {
                    iVar1 = (1LL << (*(arg2 + 0xc) & 0x3f)) + -1;
                }
                if (iVar3 != iVar1) {
                    return 0;
                }
            }
            if (uVar4 == 0) {
                return 1;
            }
            if (((*(arg1 + 0x1c) == *(arg2 + 0x1c)) && (*(arg1 + 0x20) == *(arg2 + 0x20))) &&
               (*(arg1 + 0x1e) == *(arg2 + 0x1e))) {
                if (*arg1 < 0x26) {
                    n = 0;
                }
                else {
                    n = *(arg1 + 0x24);
                }
                if (*arg2 < 0x26) {
                    iVar2 = 0;
                }
                else {
                    iVar2 = *(arg2 + 0x24);
                }
                if (n == iVar2) {
                    if (n != 0) {
                        if (*arg2 < 0x26) {
                            iVar2 = 0;
                        }
                        else {
                            iVar2 = *(arg2 + 0x24);
                        }
                        s2 = arg2 + 0x26;
                        if (iVar2 == 0) {
                            s2 = NULL;
                        }
                        if (*arg1 < 0x26) {
                            iVar2 = 0;
                        }
                        else {
                            iVar2 = *(arg1 + 0x24);
                        }
                        s1 = arg1 + 0x26;
                        if (iVar2 == 0) {
                            s1 = NULL;
                        }
                        iVar3 = sub.VCRUNTIME140.dll_memcmp(s1,s2,n);
                        if (iVar3 != 0) {
                            return 0;
                        }
                    }
                    return 1;
                }
            }
        }
    }
    return 0;
}

