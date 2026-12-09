
uint32_t sym.sfzplane_x64.dll__UpdateBlockAlign__sfwaveformat__QEAAKXZ(int64_t arg1)

{
    uint16_t uVar1;
    int16_t iVar2;
    
    //public: unsigned long int __cdecl _sfwaveformat::UpdateBlockAlign(void) __ptr64
    if (*(arg1 + 4) == 0) {
        return *(arg1 + 0xe);
    }
    iVar2 = sym.sfzplane_x64.dll_SfAudio_BytesFromSampleType(*(arg1 + 4));
    uVar1 = iVar2 * *(arg1 + 0xc);
    *(arg1 + 0xe) = uVar1;
    *(arg1 + 0x20) = *(arg1 + 8) * uVar1;
    return uVar1;
}

