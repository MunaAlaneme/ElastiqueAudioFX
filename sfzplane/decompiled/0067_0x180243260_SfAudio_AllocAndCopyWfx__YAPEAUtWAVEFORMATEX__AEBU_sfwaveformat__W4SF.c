
//WARNING: Removing unreachable block (ram,0x0001802432c6)

int64_t sym.sfzplane_x64.dll__SfAudio_AllocAndCopyWfx__YAPEAUtWAVEFORMATEX__AEBU_sfwaveformat__W4SFWAVEFORMAT_COPY_DEST___Z
                  (int64_t arg1,int64_t arg2)

{
    int iVar1;
    uint32_t uVar2;
    ulong uVar3;
    int64_t arg1_00;
    int iVar4;
    
    //struct tWAVEFORMATEX * __ptr64 __cdecl SfAudio_AllocAndCopyWfx(struct _sfwaveformat const & __ptr64, enum
    //SFWAVEFORMAT_COPY_DEST)
    iVar4 = arg2;
    iVar1 = 0x12;
    if (iVar4 == 0) {
        if (((*(arg1 + 0x18) & 0x10) == 0) &&
           ((*(arg1 + 0x10) == 0 || (*(arg1 + 0x10) == (1LL << (*(arg1 + 0xc) & 0x3f)) + -1))))
        goto code_r0x0001802432ff;
    }
    else {
        if (iVar4 == 1) {
            if ((*(arg1 + 0x10) == 0) || (*(arg1 + 0x10) == (1LL << (*(arg1 + 0xc) & 0x3f)) + -1)) {
                iVar1 = 0x12;
            }
            else {
                iVar1 = 0x28;
            }
            goto code_r0x0001802432ff;
        }
        if (iVar4 == 3) {
            iVar1 = 0x28;
            if (*(arg1 + 0xc) < 3) {
                iVar1 = 0x12;
            }
            goto code_r0x0001802432ff;
        }
        if (iVar4 != 4) goto code_r0x0001802432ff;
    }
    iVar1 = 0x28;
code_r0x0001802432ff:
    if (*arg1 < 0x26) {
        uVar2 = 0;
    }
    else {
        uVar2 = *(arg1 + 0x24);
    }
    uVar3 = (*_sym.imp.KERNEL32.dll_GlobalAlloc)(0x42,iVar1 + uVar2);
    arg1_00 = (*_sym.imp.KERNEL32.dll_GlobalLock)(uVar3);
    if (arg1_00 != 0) {
        sym.sfzplane_x64.dll__SfAudio_GeneralCopyWfx__YAPEAUtWAVEFORMATEX__PEAU1_IAEBU_sfwaveformat__W4SFWAVEFORMAT_COPY_DEST___Z
                  (arg1_00,iVar1 + uVar2,arg1,arg2 & 0xffffffff);
    }
    return arg1_00;
}

