
int64_t sym.sfzplane_x64.dll___0_sfwaveformat_wfxcopyhelper__QEAA_AEBU_sfwaveformat___Z(int64_t arg1,uint64_t arg2)

{
    ulong uVar1;
    uint32_t uVar2;
    uint32_t uVar3;
    uint32_t uVar4;
    
    //public: void __cdecl _sfwaveformat_wfxcopyhelper::constructor(struct _sfwaveformat const & __ptr64) __ptr64
    if ((*(arg2 + 0x18) & 8) == 0) {
        uVar3 = sym.sfzplane_x64.dll_SfAudio_BitsFromSampleType(*(arg2 + 4));
        uVar2 = *(arg2 + 8);
        uVar4 = sym.sfzplane_x64.dll_SfAudio_FormatTagFromSampleType(*(arg2 + 4));
        sym.sfzplane_x64.dll__SfAudio_InitWfxFlex__YAXPEAUtWAVEFORMATEX__KKKKKI_Z(arg1,uVar4,uVar2,uVar3);
    }
    else {
        *arg1 = *(arg2 + 0x1c);
        *(arg1 + 2) = *(arg2 + 0xc);
        *(arg1 + 4) = *(arg2 + 8);
        *(arg1 + 0xe) = *(arg2 + 0x1e);
        *(arg1 + 0xc) = *(arg2 + 0xe);
        *(arg1 + 8) = *(arg2 + 0x20);
        uVar2 = 0;
        *(arg1 + 0x10) = 0;
        if (0x25 < *arg2) {
            uVar2 = *(arg2 + 0x24);
        }
        if (((*(arg2 + 0x10) != 0) && (*(arg2 + 0x10) != (1LL << (*(arg2 + 0xc) & 0x3f)) + -1)) && (uVar2 + 0x28 < 0x13)
           ) {
            *arg1 = 0xfffe;
            *(arg1 + 0x10) = 0x16;
            uVar1 = *0x1802cf7e8;
            *(arg1 + 0x18) = *0x1802cf7e0;
            *(arg1 + 0x20) = uVar1;
            *(arg1 + 0x18) = *(arg2 + 0x1c);
            *(arg1 + 0x12) = *(arg2 + 0x1e);
            *(arg1 + 0x14) = *(arg2 + 0x10);
            return arg1;
        }
    }
    return arg1;
}

