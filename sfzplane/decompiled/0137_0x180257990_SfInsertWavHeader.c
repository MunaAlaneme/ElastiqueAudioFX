
//WARNING: Variable defined which should be unmapped: var_10h
//WARNING: Variable defined which should be unmapped: var_4h
//WARNING: Variable defined which should be unmapped: var_18h
//WARNING: Variable defined which should be unmapped: var_bp_20h

void sym.sfzplane_x64.dll_SfInsertWavHeader(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    void *s;
    uint uVar1;
    uint uVar2;
    int iVar3;
    int64_t iVar4;
    uint16_t uVar5;
    uchar *puVar6;
    uchar *puVar7;
    uint32_t uVar8;
    size_t n;
    uint32_t uVar9;
    int lpDistanceToMoveHigh;
    int var_10h;
    int64_t var_18h;
    int64_t var_bp_20h;
    int64_t var_bp_30h;
    int64_t var_40h;
    int64_t var_70h;
    int64_t var_78h;
    int64_t var_80h;
    ulong uStack_a0;
    uchar auStack_98 [32];
    ulong auStack_78 [2];
    ulong uStack_68;
    ulong uStack_60;
    ulong uStack_58;
    uint uStack_50;
    uint uStack_4c;
    uint uStack_48;
    ushort uStack_44;
    uint16_t uStack_42;
    uint64_t uStack_38;
    int var_4h;
    
    uStack_38 = global.hTemplateFile.0x180327f38 ^ &uStack_68;
    uStack_60 = 0;
    uStack_a0 = 0x1802579e2;
    uVar1 = (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,0,&uStack_60 + 4,1);
    uStack_68 = 0;
    uStack_60 = CONCAT44(uStack_60._4_4_,uVar1);
    uStack_a0 = 0x1802579ff;
    uVar2 = (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,0,&uStack_68 + 4,2);
    uStack_58 = 0;
    uStack_68 = CONCAT44(uStack_68._4_4_,uVar2);
    uStack_a0 = 0x180257a18;
    (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,0,&uStack_58 + 4,0);
    puVar7 = auStack_98;
    if (*(arg2 + 0x10) == 0) {
        uStack_50 = *arg2;
        uStack_4c = *(arg2 + 4);
        uStack_48 = *(arg2 + 8);
        uVar8 = *(arg2 + 0xc);
        uStack_44 = uVar8;
        uStack_42 = uVar8 >> 0x10;
        if (uStack_50 == 1) {
            if (uStack_42 != 0x14) {
                uVar5 = uStack_42;
            }
            else {
                uVar5 = 0x18;
            }
            puVar7 = auStack_98;
            if (((*arg2 >> 0x10) * (uVar5 >> 3) != (uVar8 & 0xffff)) || (puVar7 = auStack_98, uStack_42 == 0x14))
            goto code_r0x000180257b72;
        }
        puVar7 = auStack_98;
        if (((arg4 & 1U) == 0) && (puVar7 = auStack_98, 0x2d < uStack_68)) {
            uVar8 = arg4;
            puVar7 = auStack_98;
            if (0x2d < uVar8) {
                if (uVar8 == 0x2e) {
                    uVar9 = 0;
                }
                else {
                    uVar9 = uVar8 - 0x2e;
                    puVar7 = auStack_98;
                    if (uVar9 < 8) goto code_r0x000180257b72;
                }
                uStack_a0 = 0x180257abd;
                iVar3 = sym.sfzplane_x64.dll_riff_WriteFileID(arg1,0x45564157,(uVar8 - 8) + arg3);
                puVar7 = auStack_98;
                if (-1 < iVar3) {
                    auStack_78[0] = 0;
                    uStack_a0 = 0x180257ae6;
                    iVar3 = sym.sfzplane_x64.dll_riff_WriteChunk(arg1,0x20746d66,arg2,0x12);
                    puVar6 = auStack_98;
                    puVar7 = auStack_98;
                    if (-1 < iVar3) {
                        if (0x2e < uVar8) {
                            uVar9 = uVar9 - 8;
                            if (uVar9 == 0) {
                                uStack_a0 = 0x180257b0b;
                                iVar3 = sym.sfzplane_x64.dll_riff_WriteChunkHeader(arg1,0x4b4e554a,0);
                                puVar6 = auStack_98;
                            }
                            else {
                                n = uVar9;
                                uStack_a0 = 0x180257b2c;
                                iVar4 = fcn.1802a2b80();
                                iVar4 = -iVar4;
                                s = auStack_78 + iVar4 + 0x10;
                                *(auStack_98 + iVar4 + -8) = 0x180257b3e;
                                sub.VCRUNTIME140.dll_memset(s,0,n);
                                *(auStack_78 + iVar4) = 0;
                                *(auStack_98 + iVar4 + -8) = 0x180257b5a;
                                iVar3 = sym.sfzplane_x64.dll_riff_WriteChunk(arg1,0x4b4e554a,s,uVar9);
                                puVar6 = auStack_98 + iVar4;
                            }
                            puVar7 = puVar6;
                            if (iVar3 < 0) goto code_r0x000180257b72;
                        }
                        *(puVar6 + -8) = 0x180257b70;
                        sym.sfzplane_x64.dll_riff_WriteChunkHeader(arg1,0x61746164,arg3);
                        puVar7 = puVar6;
                    }
                }
            }
        }
    }
code_r0x000180257b72:
    uStack_58 = uStack_60;
    *(puVar7 + -8) = 0x180257b8d;
    (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,uVar1,&uStack_58 + 4,0);
    uVar8 = uStack_38;
    *(puVar7 + -8) = 0x180257b9b;
    fcn.1802a2a80(uVar8 ^ &uStack_68);
    return;
}

