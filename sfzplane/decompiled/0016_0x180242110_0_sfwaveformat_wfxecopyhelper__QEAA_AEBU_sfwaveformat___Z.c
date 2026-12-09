
int64_t sym.sfzplane_x64.dll___0_sfwaveformat_wfxecopyhelper__QEAA_AEBU_sfwaveformat___Z(int64_t arg1,int64_t arg2)

{
    int16_t iVar1;
    int iVar2;
    bool bVar3;
    ulong uVar4;
    uint16_t uVar5;
    uint uVar6;
    uint32_t uVar7;
    uint32_t uVar8;
    int64_t iVar9;
    uint32_t uVar10;
    uint16_t uVar11;
    int iVar12;
    ulong uStack_28;
    
    //public: void __cdecl _sfwaveformat_wfxecopyhelper::constructor(struct _sfwaveformat const & __ptr64) __ptr64
    if (((*(arg2 + 0x18) & 0x10) == 0) &&
       ((*(arg2 + 0x10) == 0 || (*(arg2 + 0x10) == (1 << (*(arg2 + 0xc) & 0x3f)) + -1)))) {
        bVar3 = false;
    }
    else {
        bVar3 = true;
    }
    if ((*(arg2 + 0x18) & 8) == 0) {
        if (bVar3) {
            uVar6 = sym.sfzplane_x64.dll_SfAudio_FormatTagFromSampleType(*(arg2 + 4));
            uVar5 = sym.sfzplane_x64.dll_SfAudio_BitsFromSampleType(*(arg2 + 4));
            uVar4 = *0x1802cf7e8;
            iVar12 = *(arg2 + 0x10);
            iVar2 = *(arg2 + 8);
            uStack_28._4_4_ = *0x1802cf7e0 >> 0x20;
            uStack_28 = CONCAT44(uStack_28._4_4_,uVar6) & 0xffffffff0000ffff;
            iVar1 = *(arg2 + 0xc);
            *arg1 = 0xfffe;
            uVar11 = (uVar5 >> 3) * iVar1;
            *(arg1 + 2) = iVar1;
            *(arg1 + 4) = iVar2;
            *(arg1 + 0xe) = uVar5;
            *(arg1 + 0x10) = 0x16;
            *(arg1 + 0xc) = uVar11;
            *(arg1 + 8) = uVar11 * iVar2;
            *(arg1 + 0x12) = uVar5;
            if (iVar12 == 0) {
                iVar12 = (1LL << (iVar1 & 0x3f)) + -1;
            }
            *(arg1 + 0x14) = iVar12;
            *(arg1 + 0x18) = uStack_28;
            *(arg1 + 0x20) = uVar4;
        }
        else {
            uVar7 = sym.sfzplane_x64.dll_SfAudio_BitsFromSampleType(*(arg2 + 4));
            uVar10 = *(arg2 + 8);
            uVar8 = sym.sfzplane_x64.dll_SfAudio_FormatTagFromSampleType(*(arg2 + 4));
            sym.sfzplane_x64.dll__SfAudio_InitWfxFlex__YAXPEAUtWAVEFORMATEX__KKKKKI_Z(arg1,uVar8,uVar10,uVar7);
        }
    }
    else {
        uVar11 = 0;
        *arg1 = *(arg2 + 0x1c);
        *(arg1 + 2) = *(arg2 + 0xc);
        *(arg1 + 4) = *(arg2 + 8);
        *(arg1 + 0xe) = *(arg2 + 0x1e);
        *(arg1 + 0xc) = *(arg2 + 0xe);
        *(arg1 + 8) = *(arg2 + 0x20);
        *(arg1 + 0x10) = 0;
        uVar10 = *arg2;
        if (uVar10 < 0x26) {
            uVar5 = 0;
        }
        else {
            uVar5 = *(arg2 + 0x24);
        }
        if ((bVar3) ||
           (((*(arg2 + 0x10) != 0 && (*(arg2 + 0x10) != (1LL << (*(arg2 + 0xc) & 0x3f)) + -1)) && (uVar5 + 0x28 < 0x29))
           )) {
            *(arg1 + 0x10) = 0x16;
            *arg1 = 0xfffe;
            uVar4 = *0x1802cf7e8;
            uVar11 = 0x16;
            *(arg1 + 0x18) = *0x1802cf7e0;
            *(arg1 + 0x20) = uVar4;
            *(arg1 + 0x18) = *(arg2 + 0x1c);
            *(arg1 + 0x12) = *(arg2 + 0x1e);
            *(arg1 + 0x14) = *(arg2 + 0x10);
            uVar10 = *arg2;
        }
        if (((0x25 < uVar10) && (uVar5 = *(arg2 + 0x24), uVar5 != 0)) && (uVar10 = 0x16 - uVar11, 0 < uVar10)) {
            uVar7 = uVar5;
            if (uVar10 < uVar5) {
                uVar7 = uVar10;
            }
            if ((*arg1 - 1U & 0xfffd) == 0) {
                iVar9 = 0x10;
            }
            else {
                iVar9 = uVar11 + 0x12;
            }
            sub.VCRUNTIME140.dll_memcpy(iVar9 + arg1,arg2 + 0x26,uVar7);
            *(arg1 + 0x10) = *(arg1 + 0x10) + uVar7;
        }
    }
    return arg1;
}

