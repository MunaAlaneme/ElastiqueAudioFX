
//WARNING: Variable defined which should be unmapped: var_8h
//WARNING: Variable defined which should be unmapped: var_10h
//WARNING: Variable defined which should be unmapped: var_18h
//WARNING: Variable defined which should be unmapped: var_bp_20h
//WARNING: Variable defined which should be unmapped: var_30h

void fcn.180258c40(int64_t arg1,int64_t arg2,int64_t arg3)

{
    uint16_t uVar1;
    uint uVar2;
    int iVar3;
    uint uVar4;
    int16_t *s;
    int64_t iVar5;
    uint32_t uVar6;
    uint64_t uVar7;
    uchar auStack_98 [32];
    uint32_t uStack_78;
    uint uStack_74;
    ulong uStack_70;
    ulong uStack_68;
    uint64_t uStack_60;
    int aiStack_58 [2];
    uint64_t uStack_50;
    size_t n;
    int lpDistanceToMoveHigh;
    int var_30h;
    int64_t var_bp_20h;
    uint64_t var_18h;
    uint64_t var_10h;
    int64_t var_8h;
    
    _lpDistanceToMoveHigh = global.hTemplateFile.0x180327f38 ^ auStack_98;
    uVar7 = 0;
    uStack_70 = 0;
    uVar2 = (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,0,&uStack_70 + 4,1);
    uStack_68 = 0;
    uStack_70 = CONCAT44(uStack_70._4_4_,uVar2);
    iVar5 = 0;
    (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,0,&uStack_68 + 4,0);
    iVar3 = sym.sfzplane_x64.dll_riff64_ReadFileID(arg1,aiStack_58,&uStack_50);
    if (((-1 < iVar3) && (global.0x1802d73d8 == uStack_50)) && (global.0x1802d73e0 == n)) {
        uStack_68 = *0x1802d73e8;
        uStack_60 = *0x1802d73f0;
        iVar3 = sym.sfzplane_x64.dll_riff64_FindChunkHeader(arg1,&uStack_68,&uStack_78,aiStack_58);
        if ((-1 < iVar3) && (CONCAT44(uStack_74,uStack_78) < 0x1001)) {
            s = (*_sym.imp.api_ms_win_crt_heap_l1_1_0.dll_calloc)(1);
            if (s != NULL) {
                sub.VCRUNTIME140.dll_memset(s,0,uStack_78);
                iVar3 = sym.sfzplane_x64.dll_riff64_ReadData(arg1,s,CONCAT44(uStack_74,uStack_78));
                if (-1 < iVar3) {
                    iVar3 = sym.sfzplane_x64.dll__SfAudio_IsCompressed__YAHPEBUtWAVEFORMATEX___Z(s);
                    if (iVar3 == 0) {
                        uStack_68 = global.0x1802d73f8;
                        uStack_60 = global.0x1802d7400;
                        iVar3 = sym.sfzplane_x64.dll_riff64_FindChunkHeader(arg1,&uStack_68,&uStack_78,aiStack_58);
                        if (-1 < iVar3) {
                            if (*s == 1) {
                                uVar1 = s[7];
                                if (uVar1 == 0x14) {
                                    uVar1 = 0x18;
                                    s[7] = 0x18;
                                }
                                uVar6 = (uVar1 >> 3) * s[1];
                                if (uVar6 != s[6]) {
                                    s[6] = uVar6;
                                }
                            }
                            uStack_68 = 0;
                            iVar5 = CONCAT44(uStack_74,uStack_78) / s[6];
                            uVar4 = (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,0,&uStack_68 + 4,1);
                            uStack_68 = CONCAT44(uStack_68._4_4_,uVar4);
                            uVar7 = uStack_68;
                            goto code_r0x000180258df9;
                        }
                    }
                }
                (*_sym.imp.api_ms_win_crt_heap_l1_1_0.dll_free)(s);
            }
        }
    }
code_r0x000180258df9:
    if (arg2 != 0) {
        *arg2 = iVar5;
    }
    if (arg3 != 0) {
        *arg3 = uVar7;
    }
    (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,uVar2,&uStack_70 + 4,0);
    fcn.1802a2a80(_lpDistanceToMoveHigh ^ auStack_98);
    return;
}

