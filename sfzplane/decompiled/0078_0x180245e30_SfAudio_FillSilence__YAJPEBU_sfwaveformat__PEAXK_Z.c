
ulong sym.sfzplane_x64.dll__SfAudio_FillSilence__YAJPEBU_sfwaveformat__PEAXK_Z(int64_t arg1,int64_t arg2)

{
    int in_R8D;
    uint32_t uVar1;
    
    //long int __cdecl SfAudio_FillSilence(struct _sfwaveformat const * __ptr64, void * __ptr64, unsigned long int)
    uVar1 = *(arg1 + 0xe) * in_R8D;
    if (uVar1 == 0) {
        return 0;
    }
    //switch table (51 cases) at 0x180245eb4
    switch(*(arg1 + 4)) {
    case 0x10:
        sub.VCRUNTIME140.dll_memset(arg2,0x80,uVar1);
        return 0;
    case 0x11:
    case 0x12:
    case 0x13:
    case 0x20:
    case 0x21:
    case 0x30:
    case 0x31:
    case 0x40:
    case 0x41:
    case 0x42:
        sub.VCRUNTIME140.dll_memset(arg2,0,uVar1);
        return 0;
    default:
        return 0x80004005;
    }
}

