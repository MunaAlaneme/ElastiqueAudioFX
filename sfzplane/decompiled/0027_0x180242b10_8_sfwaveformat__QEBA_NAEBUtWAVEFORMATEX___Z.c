
ulong sym.sfzplane_x64.dll___8_sfwaveformat__QEBA_NAEBUtWAVEFORMATEX___Z(uint64_t arg1,int64_t arg2)

{
    int16_t iVar1;
    int iVar2;
    int64_t iVar3;
    uint16_t uVar4;
    void *s1;
    int iVar5;
    uint16_t uVar6;
    
    //public: bool __cdecl _sfwaveformat::operator==(struct tWAVEFORMATEX const & __ptr64)const __ptr64
    if ((*(arg1 + 8) != *(arg2 + 4)) || (*(arg1 + 0xc) != *(arg2 + 2))) {
        return 0;
    }
    if ((*(arg1 + 0x18) & 8) == 0) {
        iVar2 = sym.sfzplane_x64.dll_SfAudio_GetSampleType(arg2);
        if (*(arg1 + 4) != iVar2) {
            return 0;
        }
    }
    else {
        if (*(arg1 + 0x1c) != *arg2) {
            return 0;
        }
        if (*(arg1 + 0x20) != *(arg2 + 8)) {
            return 0;
        }
        if (*(arg1 + 0x1e) != *(arg2 + 0xe)) {
            return 0;
        }
    }
    iVar1 = *arg2;
    iVar2 = 0;
    if (iVar1 == -2) {
        iVar2 = *(arg2 + 0x14);
    }
    iVar5 = *(arg1 + 0x10);
    if (iVar5 != iVar2) {
        if (iVar2 == 0) {
            iVar2 = (1LL << (*(arg2 + 2) & 0x3f)) + -1;
        }
        if (iVar5 == 0) {
            iVar5 = (1LL << (*(arg1 + 0xc) & 0x3f)) + -1;
        }
        if (iVar5 != iVar2) {
            return 0;
        }
    }
    if ((*(arg1 + 0x18) & 8) != 0) {
        if (*arg1 < 0x26) {
            uVar4 = 0;
        }
        else {
            uVar4 = *(arg1 + 0x24);
        }
        uVar6 = *(arg2 + 0x10) - 0x16;
        if (iVar1 != -2) {
            uVar6 = *(arg2 + 0x10);
        }
        iVar3 = 0x28;
        if (iVar1 != -2) {
            iVar3 = 0x12;
        }
        if (uVar4 != uVar6) {
            return 0;
        }
        if (uVar4 != 0) {
            if (*arg1 < 0x26) {
                iVar1 = 0;
            }
            else {
                iVar1 = *(arg1 + 0x24);
            }
            s1 = arg1 + 0x26;
            if (iVar1 == 0) {
                s1 = NULL;
            }
            iVar2 = sub.VCRUNTIME140.dll_memcmp(s1,iVar3 + arg2,uVar6);
            if (iVar2 != 0) {
                return 0;
            }
        }
    }
    return 1;
}

