
int16_t * fcn.180258a80(int64_t arg1,int64_t arg2,int64_t arg3)

{
    uint16_t uVar1;
    uint uVar2;
    int iVar3;
    uint uVar4;
    int16_t *s;
    uint32_t uVar5;
    uint32_t auStackX_10 [2];
    int aiStackX_18 [2];
    int aiStackX_20 [2];
    ulong uVar6;
    ulong uStack_40;
    
    uVar5 = 0;
    uVar4 = 0;
    s = NULL;
    uVar2 = (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,0,aiStackX_20 + -0x19,1,0);
    uStack_40 = 0;
    uVar6 = CONCAT44(uVar4,uVar2);
    uVar4 = 0;
    (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,0,&uStack_40 + 4,0,uVar6);
    iVar3 = sym.sfzplane_x64.dll_riff_ReadFileID(arg1,aiStackX_18,aiStackX_20);
    if ((-1 < iVar3) && (aiStackX_20[0] == 0x45564157)) {
        iVar3 = sym.sfzplane_x64.dll_riff_FindChunkHeader(arg1,0x20746d66,auStackX_10,aiStackX_18);
        if (-1 < iVar3) {
            s = (*_sym.imp.api_ms_win_crt_heap_l1_1_0.dll_calloc)(1);
            if (s != NULL) {
                sub.VCRUNTIME140.dll_memset(s,0,auStackX_10[0]);
                iVar3 = sym.sfzplane_x64.dll_riff_ReadData(arg1,s,auStackX_10[0]);
                if (-1 < iVar3) {
                    iVar3 = sym.sfzplane_x64.dll__SfAudio_IsCompressed__YAHPEBUtWAVEFORMATEX___Z(s);
                    if (iVar3 == 0) {
                        iVar3 = sym.sfzplane_x64.dll_riff_FindChunkHeader(arg1,0x61746164,auStackX_10,aiStackX_18);
                        if (-1 < iVar3) {
                            if (*s == 1) {
                                uVar1 = s[7];
                                if (uVar1 == 0x14) {
                                    uVar1 = 0x18;
                                    s[7] = 0x18;
                                }
                                uVar5 = (uVar1 >> 3) * s[1];
                                if (uVar5 != s[6]) {
                                    s[6] = uVar5;
                                }
                            }
                            uVar5 = auStackX_10[0] / s[6];
                            uVar4 = (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,0,0,1);
                            goto code_r0x000180258bf8;
                        }
                    }
                }
                (*_sym.imp.api_ms_win_crt_heap_l1_1_0.dll_free)(s);
                s = NULL;
            }
        }
    }
code_r0x000180258bf8:
    if (arg2 != 0) {
        *arg2 = uVar5;
    }
    if (arg3 != 0) {
        *arg3 = uVar4;
    }
    uStack_40 = uVar6;
    (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,uVar2,&uStack_40 + 4,0);
    return s;
}

