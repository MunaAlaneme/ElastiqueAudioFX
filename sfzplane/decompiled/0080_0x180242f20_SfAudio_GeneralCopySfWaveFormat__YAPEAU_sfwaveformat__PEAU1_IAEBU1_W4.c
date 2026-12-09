
int64_t sym.sfzplane_x64.dll__SfAudio_GeneralCopySfWaveFormat__YAPEAU_sfwaveformat__PEAU1_IAEBU1_W4SFWAVEFORMAT_COPY_DEST___Z
                  (int64_t arg1,int64_t arg2,int64_t arg3)

{
    uint32_t uVar1;
    uint16_t uVar2;
    uint16_t uVar3;
    uint32_t uVar4;
    uint16_t uVar5;
    uint32_t uVar6;
    
    //struct _sfwaveformat * __ptr64 __cdecl SfAudio_GeneralCopySfWaveFormat(struct _sfwaveformat * __ptr64, unsigned
    //int, struct _sfwaveformat const & __ptr64, enum SFWAVEFORMAT_COPY_DEST)
    uVar4 = 0x24;
    if (arg2 != 0) {
        uVar4 = arg2;
    }
    uVar1 = *arg3;
    uVar6 = uVar1;
    if (uVar1 == 0) {
        uVar6 = 0x24;
    }
    uVar5 = 0;
    if (uVar1 < 0x26) {
        uVar2 = 0;
    }
    else {
        uVar2 = *(arg3 + 0x24);
    }
    if (uVar2 + 0x24 < uVar6) {
        if (uVar1 < 0x26) {
            uVar2 = 0;
        }
        else {
            uVar2 = *(arg3 + 0x24);
        }
        uVar6 = uVar2 + 0x24;
    }
    uVar1 = uVar6;
    if (uVar4 < uVar6) {
        uVar1 = uVar4;
    }
    sub.VCRUNTIME140.dll_memcpy(arg1,arg3,uVar1);
    *arg1 = uVar4;
    if (uVar6 < uVar4) {
        sub.VCRUNTIME140.dll_memset(uVar6 + arg1,0,uVar4 - uVar6);
        uVar4 = *arg1;
    }
    if (*arg3 < 0x26) {
        uVar2 = 0;
    }
    else {
        uVar2 = *(arg3 + 0x24);
    }
    uVar3 = uVar4 - 0x26;
    if (0x400 < uVar4 - 0x26) {
        uVar3 = 0x400;
    }
    if ((uVar3 != 0) && (uVar3 < uVar2)) {
        *(arg1 + 0x24) = 0;
        uVar4 = *arg1;
    }
    if (0x25 < uVar4) {
        uVar5 = *(arg1 + 0x24);
    }
    *arg1 = uVar5 + 0x24;
    return arg1;
}

