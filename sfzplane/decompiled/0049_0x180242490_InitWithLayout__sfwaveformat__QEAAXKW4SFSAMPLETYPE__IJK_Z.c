
void sym.sfzplane_x64.dll__InitWithLayout__sfwaveformat__QEAAXKW4SFSAMPLETYPE__IJK_Z
               (int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    uint16_t uVar1;
    int16_t iVar2;
    uint in_stack_00000028;
    uint32_t in_stack_00000030;
    
    //public: void __cdecl _sfwaveformat::InitWithLayout(unsigned long int, enum SFSAMPLETYPE, unsigned int, long int,
    //unsigned long int) __ptr64
    if (in_stack_00000030 < 0x25) {
        *(arg1 + 0xe) = 0;
        in_stack_00000030 = 0x24;
        *(arg1 + 0x18) = 0;
        *(arg1 + 0x20) = 0;
    }
    else {
        sub.VCRUNTIME140.dll_memset(arg1,0,in_stack_00000030);
    }
    *arg1 = in_stack_00000030;
    *(arg1 + 4) = arg3;
    *(arg1 + 8) = arg2;
    *(arg1 + 0xc) = arg4;
    *(arg1 + 0x10) = 0;
    *(arg1 + 0x14) = in_stack_00000028;
    iVar2 = sym.sfzplane_x64.dll_SfAudio_BytesFromSampleType(arg3 & 0xffffffff);
    uVar1 = iVar2 * *(arg1 + 0xc);
    *(arg1 + 0xe) = uVar1;
    *(arg1 + 0x20) = uVar1 * *(arg1 + 8);
    return;
}

