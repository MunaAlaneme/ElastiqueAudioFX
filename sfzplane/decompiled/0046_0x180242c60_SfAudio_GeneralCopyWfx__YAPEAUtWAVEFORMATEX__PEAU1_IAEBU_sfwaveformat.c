
int64_t sym.sfzplane_x64.dll__SfAudio_GeneralCopyWfx__YAPEAUtWAVEFORMATEX__PEAU1_IAEBU_sfwaveformat__W4SFWAVEFORMAT_COPY_DEST___Z
                  (int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int16_t iVar1;
    int iVar2;
    uint32_t uVar3;
    bool bVar4;
    ulong uVar5;
    ulong uVar6;
    uint16_t uVar7;
    uint uVar8;
    uint32_t uVar9;
    uint32_t uVar10;
    int64_t iVar11;
    uint16_t uVar12;
    int iVar13;
    ulong uStack_28;
    
    //struct tWAVEFORMATEX * __ptr64 __cdecl SfAudio_GeneralCopyWfx(struct tWAVEFORMATEX * __ptr64, unsigned int,
    //struct _sfwaveformat const & __ptr64, enum SFWAVEFORMAT_COPY_DEST)
    uVar9 = 0;
    bVar4 = false;
    uVar3 = arg2;
    iVar13 = arg4;
    if (iVar13 == 0) {
        if (uVar3 < 0x28) goto code_r0x000180242ca2;
        if (((*(arg3 + 0x18) & 0x10) == 0) &&
           ((*(arg3 + 0x10) == 0 || (*(arg3 + 0x10) == (1LL << (*(arg3 + 0xc) & 0x3f)) + -1)))) {
            bVar4 = false;
            goto code_r0x000180242ca2;
        }
    }
    else {
        if (iVar13 == 2) goto code_r0x000180242ca2;
        if (iVar13 == 3) {
            bVar4 = 2 < *(arg3 + 0xc);
            goto code_r0x000180242ca2;
        }
        if (iVar13 != 4) goto code_r0x000180242ca2;
    }
    bVar4 = true;
code_r0x000180242ca2:
    if ((*(arg3 + 0x18) & 8) == 0) {
        if (bVar4) {
            uVar8 = sym.sfzplane_x64.dll_SfAudio_FormatTagFromSampleType(*(arg3 + 4));
            uVar7 = sym.sfzplane_x64.dll_SfAudio_BitsFromSampleType(*(arg3 + 4));
            uVar6 = *0x1802cf7e8;
            uVar5 = *0x1802cf7e0;
            iVar13 = *(arg3 + 0x10);
            iVar2 = *(arg3 + 8);
            iVar1 = *(arg3 + 0xc);
            *arg1 = 0xfffe;
            uVar12 = (uVar7 >> 3) * iVar1;
            uStack_28._4_4_ = uVar5 >> 0x20;
            uStack_28 = CONCAT44(uStack_28._4_4_,uVar8) & 0xffffffff0000ffff;
            *(arg1 + 2) = iVar1;
            *(arg1 + 4) = iVar2;
            *(arg1 + 0xc) = uVar12;
            *(arg1 + 0xe) = uVar7;
            *(arg1 + 0x10) = 0x16;
            *(arg1 + 8) = uVar12 * iVar2;
            *(arg1 + 0x12) = uVar7;
            if (iVar13 == 0) {
                iVar13 = (1LL << (iVar1 & 0x3f)) + -1;
            }
            *(arg1 + 0x14) = iVar13;
            *(arg1 + 0x18) = uStack_28;
            *(arg1 + 0x20) = uVar6;
        }
        else {
            uVar9 = sym.sfzplane_x64.dll_SfAudio_BitsFromSampleType(*(arg3 + 4));
            uVar3 = *(arg3 + 8);
            uVar10 = sym.sfzplane_x64.dll_SfAudio_FormatTagFromSampleType(*(arg3 + 4));
            sym.sfzplane_x64.dll__SfAudio_InitWfxFlex__YAXPEAUtWAVEFORMATEX__KKKKKI_Z(arg1,uVar10,uVar3,uVar9);
        }
    }
    else {
        *arg1 = *(arg3 + 0x1c);
        *(arg1 + 2) = *(arg3 + 0xc);
        *(arg1 + 4) = *(arg3 + 8);
        *(arg1 + 0xe) = *(arg3 + 0x1e);
        *(arg1 + 0xc) = *(arg3 + 0xe);
        *(arg1 + 8) = *(arg3 + 0x20);
        *(arg1 + 0x10) = 0;
        uVar10 = *arg3;
        if (uVar10 < 0x26) {
            uVar12 = 0;
        }
        else {
            uVar12 = *(arg3 + 0x24);
        }
        if ((bVar4) ||
           (((*(arg3 + 0x10) != 0 && (*(arg3 + 0x10) != (1LL << (*(arg3 + 0xc) & 0x3f)) + -1)) &&
            (uVar12 + 0x28 <= uVar3)))) {
            *arg1 = 0xfffe;
            uVar9 = 0x16;
            *(arg1 + 0x10) = 0x16;
            uVar5 = *0x1802cf7e8;
            *(arg1 + 0x18) = *0x1802cf7e0;
            *(arg1 + 0x20) = uVar5;
            *(arg1 + 0x18) = *(arg3 + 0x1c);
            *(arg1 + 0x12) = *(arg3 + 0x1e);
            *(arg1 + 0x14) = *(arg3 + 0x10);
            uVar10 = *arg3;
        }
        if (((0x25 < uVar10) && (uVar12 = *(arg3 + 0x24), uVar12 != 0)) && (uVar3 = (uVar3 - uVar9) - 0x12, 0 < uVar3)
           ) {
            if (uVar12 <= uVar3) {
                uVar3 = uVar12;
            }
            if ((*arg1 - 1U & 0xfffd) == 0) {
                iVar11 = 0x10;
            }
            else {
                iVar11 = uVar9 + 0x12;
            }
            sub.VCRUNTIME140.dll_memcpy(iVar11 + arg1,arg3 + 0x26,uVar3);
            *(arg1 + 0x10) = *(arg1 + 0x10) + uVar3;
        }
    }
    return arg1;
}

