
void sym.sfzplane_x64.dll__SfAudio_InitWfx__YAXPEAUtWAVEFORMATEX__KW4SFSAMPLETYPE__K_Z
               (int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    ushort uVar1;
    uint16_t uVar2;
    
    //void __cdecl SfAudio_InitWfx(struct tWAVEFORMATEX * __ptr64, unsigned long int, enum SFSAMPLETYPE, unsigned long
    //int)
    uVar1 = sym.sfzplane_x64.dll_SfAudio_FormatTagFromSampleType(arg3 & 0xffffffff);
    *arg1 = uVar1;
    *(arg1 + 2) = arg4;
    *(arg1 + 4) = arg2;
    uVar2 = sym.sfzplane_x64.dll_SfAudio_BitsFromSampleType(arg3 & 0xffffffff);
    *(arg1 + 0xe) = uVar2;
    uVar2 = (uVar2 >> 3) * arg4;
    *(arg1 + 0xc) = uVar2;
    *(arg1 + 0x10) = 0;
    *(arg1 + 8) = uVar2 * arg2;
    return;
}

