
void sym.sfzplane_x64.dll__InitAsWfxWithLayout__sfwaveformat__QEAAXGKGGJK_Z
               (int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int iVar1;
    uint32_t uVar2;
    uint16_t uVar3;
    uint16_t in_stack_00000028;
    uint in_stack_00000030;
    uint32_t in_stack_00000038;
    
    //public: void __cdecl _sfwaveformat::InitAsWfxWithLayout(unsigned short int, unsigned long int, unsigned short
    //int, unsigned short int, long int, unsigned long int) __ptr64
    uVar3 = arg4;
    if (in_stack_00000038 < 0x25) {
        *(arg1 + 4) = 0;
        in_stack_00000038 = 0x24;
        *(arg1 + 0xc) = 0;
        *(arg1 + 0x14) = 0;
        *(arg1 + 0x1c) = 0;
    }
    else {
        sub.VCRUNTIME140.dll_memset(arg1,0,in_stack_00000038);
    }
    *arg1 = in_stack_00000038;
    if ((arg2 == 1) && (uVar3 == 0x14)) {
        uVar3 = 0x18;
    }
    iVar1 = sym.sfzplane_x64.dll_SfAudio_GetSampleType2(arg2 & 0xffff,uVar3);
    *(arg1 + 4) = iVar1;
    if (iVar1 == 0) {
        *(arg1 + 0x18) = *(arg1 + 0x18) | 8;
        *(arg1 + 0x1c) = arg2;
        *(arg1 + 0x1e) = uVar3;
    }
    *(arg1 + 0xc) = in_stack_00000028;
    *(arg1 + 8) = arg3;
    *(arg1 + 0x10) = 0;
    uVar2 = in_stack_00000028 * uVar3 + (in_stack_00000028 * uVar3 >> 0x1f & 7U) >> 3;
    *(arg1 + 0xe) = uVar2;
    *(arg1 + 0x14) = in_stack_00000030;
    *(arg1 + 0x20) = (uVar2 & 0xffff) * arg3;
    return;
}

