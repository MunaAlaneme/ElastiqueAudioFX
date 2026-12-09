
void sym.sfzplane_x64.dll__Init__sfwaveformat__QEAAXKAEBUtWAVEFORMATEX___Z(int64_t arg1,uint64_t arg2,int64_t arg3)

{
    uint uVar1;
    ushort uVar2;
    uint16_t uVar3;
    int iVar4;
    uint64_t uVar5;
    uint16_t uVar6;
    uint32_t uVar7;
    uint32_t uVar8;
    void *s2;
    uchar auStack_58 [32];
    ulong uStack_38;
    ulong uStack_30;
    ushort uStack_28;
    uint64_t uStack_20;
    
    //public: void __cdecl _sfwaveformat::Init(unsigned long int, struct tWAVEFORMATEX const & __ptr64) __ptr64
    uStack_20 = global.hTemplateFile.0x180327f38 ^ auStack_58;
    uVar8 = 0;
    uVar7 = arg2;
    if (uVar7 < 0x25) {
        *(arg1 + 4) = 0;
        uVar7 = 0x24;
        *(arg1 + 0xc) = 0;
        *(arg1 + 0x14) = 0;
        *(arg1 + 0x1c) = 0;
    }
    else {
        sub.VCRUNTIME140.dll_memset(arg1,0,arg2 & 0xffffffff);
    }
    *arg1 = uVar7;
    *(arg1 + 8) = *(arg3 + 4);
    *(arg1 + 0xc) = *(arg3 + 2);
    *(arg1 + 0xe) = *(arg3 + 0xc);
    *(arg1 + 0x20) = *(arg3 + 8);
    iVar4 = sym.sfzplane_x64.dll_SfAudio_GetSampleType(arg3);
    *(arg1 + 4) = iVar4;
    if (*arg3 == 1) {
        uStack_38 = *arg3;
        uStack_30 = *(arg3 + 8);
        uStack_28 = *(arg3 + 0x10);
        sym.sfzplane_x64.dll_SfAudio_FixBadWfx(&uStack_38);
        *(arg1 + 0xe) = uStack_30._4_2_;
    }
    else if (*arg3 == -2) {
        uVar1 = *(arg3 + 0x14);
        *(arg1 + 0x18) = *(arg1 + 0x18) | 0x10;
        *(arg1 + 0x10) = uVar1;
        if ((((iVar4 == 0) && (global.0x1802ca4f0 == *(arg3 + 0x18))) && (global.0x1802ca4f8 == *(arg3 + 0x20))) &&
           ((*(arg3 + 0x10) == 0 || (*(arg3 + 0x10) == 0x16)))) {
            uVar3 = *(arg3 + 0xe);
            if ((*(arg3 + 2) * uVar3 == *(arg3 + 0xc)) && (*(arg3 + 0xc) * *(arg3 + 4) == *(arg3 + 8))) {
                if (uVar3 == 8) {
                    *(arg1 + 4) = 0x10;
                }
                else if (uVar3 == 0x10) {
                    *(arg1 + 4) = 0x11;
                }
                else if (uVar3 == 0x18) {
                    *(arg1 + 4) = 0x12;
                }
                else if (uVar3 == 0x20) {
                    *(arg1 + 4) = 0x20;
                }
                else if (uVar3 == 0x40) {
                    *(arg1 + 4) = 0x21;
                }
            }
        }
    }
    if (*(arg1 + 4) == 0) {
        uVar2 = sym.sfzplane_x64.dll__SfAudio_GetWaveFormatTag__YAGPEBUtWAVEFORMATEX___Z(arg3);
        *(arg1 + 0x1c) = uVar2;
        s2 = arg3 + 0x12;
        uVar2 = *(arg3 + 0xe);
        *(arg1 + 0x18) = *(arg1 + 0x18) | 8;
        *(arg1 + 0x1e) = uVar2;
        uVar3 = *(arg3 + 0x10);
        if (*arg3 == -2) {
            s2 = arg3 + 0x28;
            uVar6 = 0;
            if (0x16 < uVar3) {
                uVar6 = uVar3 - 0x16;
            }
        }
        else {
            uVar6 = uVar3;
            if ((*arg3 - 1U & 0xfffd) == 0) goto code_r0x0001802428ea;
        }
        if ((uVar6 != 0) && (0x24 < *arg1)) {
            uVar5 = *arg1 - 0x26;
            if (0x400 < uVar5) {
                uVar5 = 0x400;
            }
            uVar3 = uVar5;
            if (uVar6 < uVar5) {
                uVar3 = uVar6;
            }
            *(arg1 + 0x24) = uVar3;
            sub.VCRUNTIME140.dll_memcpy(arg1 + 0x26,s2,uVar3);
        }
    }
code_r0x0001802428ea:
    if (0x25 < *arg1) {
        uVar8 = *(arg1 + 0x24);
    }
    *arg1 = uVar8 + 0x24;
    fcn.1802a2a80(uStack_20 ^ auStack_58);
    return;
}

