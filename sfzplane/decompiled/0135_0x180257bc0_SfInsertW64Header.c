
//WARNING: Variable defined which should be unmapped: var_10h
//WARNING: Variable defined which should be unmapped: var_4h
//WARNING: Variable defined which should be unmapped: var_20h

void sym.sfzplane_x64.dll_SfInsertW64Header(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    void *s;
    uint16_t uVar1;
    uint uVar2;
    uint uVar3;
    int iVar4;
    int iVar5;
    int64_t iVar6;
    uint32_t uVar7;
    uchar *puVar8;
    uchar *puVar9;
    bool bVar10;
    int64_t var_8h;
    int16_t var_10h;
    int var_20h;
    int lpDistanceToMoveHigh;
    int64_t var_bp_30h;
    int64_t var_40h;
    int64_t var_70h;
    int64_t var_78h;
    int64_t var_80h;
    ulong uStack_a0;
    uchar auStack_98 [32];
    ulong auStack_78 [2];
    ulong uStack_68;
    uint64_t uStack_60;
    ushort uStack_58;
    ulong uStack_48;
    ulong uStack_40;
    uint64_t uStack_38;
    int var_4h;
    
    uStack_38 = global.hTemplateFile.0x180327f38 ^ &uStack_68;
    uStack_40 = 0;
    uStack_a0 = 0x180257c13;
    uVar2 = (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,0,&uStack_40 + 4,1);
    uStack_48 = 0;
    uStack_40 = CONCAT44(uStack_40._4_4_,uVar2);
    uStack_a0 = 0x180257c30;
    uVar3 = (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,0,&uStack_48 + 4,2);
    uStack_68 = 0;
    uStack_48 = CONCAT44(uStack_48._4_4_,uVar3);
    uStack_a0 = 0x180257c49;
    (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,0,&uStack_68 + 4,0);
    puVar9 = auStack_98;
    if (*(arg2 + 0x10) == 0) {
        uStack_60 = *(arg2 + 8);
        uStack_58 = *(arg2 + 0x10);
        if (*arg2 == 1) {
            uVar1 = *(arg2 + 0xc) >> 0x10;
            bVar10 = uVar1 != 0x14;
            if (!bVar10) {
                uVar1 = 0x18;
            }
            puVar9 = auStack_98;
            if (((*arg2 >> 0x10) * (uVar1 >> 3) != (*(arg2 + 0xc) & 0xffff)) || (puVar9 = auStack_98, !bVar10))
            goto code_r0x000180257dec;
        }
        uVar7 = arg4 >> 0x3f & 7;
        iVar5 = arg4;
        puVar9 = auStack_98;
        if (((iVar5 + uVar7 & 7) == uVar7) && (puVar9 = auStack_98, 0x6f < uStack_48)) {
            puVar9 = auStack_98;
            if ((0x6f < arg4) && ((arg4 == 0x70 || (puVar9 = auStack_98, 0x17 < arg4 - 0x70U)))) {
                uStack_68 = global.0x1802d73d8;
                uStack_60 = global.0x1802d73e0;
                uStack_a0 = 0x180257d0c;
                iVar4 = sym.sfzplane_x64.dll_riff64_WriteFileID(arg1,&uStack_68,iVar5 + -0x18 + arg3);
                puVar9 = auStack_98;
                if (-1 < iVar4) {
                    auStack_78[0] = 0;
                    uStack_68 = *0x1802d73e8;
                    uStack_60 = *0x1802d73f0;
                    uStack_a0 = 0x180257d3b;
                    iVar4 = sym.sfzplane_x64.dll_riff64_WriteChunk(arg1,&uStack_68,arg2,0x12);
                    puVar8 = auStack_98;
                    puVar9 = auStack_98;
                    if (-1 < iVar4) {
                        if (0x70 < arg4) {
                            uVar7 = iVar5 - 0x88;
                            if (uVar7 == 0) {
                                uStack_68 = *0x1802d7408;
                                uStack_60 = *0x1802d7410;
                                uStack_a0 = 0x180257d73;
                                iVar5 = sym.sfzplane_x64.dll_riff64_WriteChunkHeader(arg1,&uStack_68,0);
                                puVar8 = auStack_98;
                            }
                            else {
                                uStack_a0 = 0x180257d93;
                                iVar6 = fcn.1802a2b80();
                                iVar6 = -iVar6;
                                s = auStack_78 + iVar6 + 0x10;
                                *(auStack_98 + iVar6 + -8) = 0x180257da8;
                                sub.VCRUNTIME140.dll_memset(s,0,uVar7);
                                *(auStack_78 + iVar6) = 0;
                                uStack_68 = *0x1802d7408;
                                uStack_60 = *0x1802d7410;
                                *(auStack_98 + iVar6 + -8) = 0x180257dca;
                                iVar5 = sym.sfzplane_x64.dll_riff64_WriteChunk(arg1,&uStack_68,s,uVar7);
                                puVar8 = auStack_98 + iVar6;
                            }
                            puVar9 = puVar8;
                            if (iVar5 < 0) goto code_r0x000180257dec;
                        }
                        uStack_68 = global.0x1802d73f8;
                        uStack_60 = global.0x1802d7400;
                        *(puVar8 + -8) = 0x180257dea;
                        sym.sfzplane_x64.dll_riff64_WriteChunkHeader(arg1,&uStack_68,arg3);
                        puVar9 = puVar8;
                    }
                }
            }
        }
    }
code_r0x000180257dec:
    uStack_68 = uStack_40;
    *(puVar9 + -8) = 0x180257e07;
    (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,uVar2,&uStack_68 + 4,0);
    uVar7 = uStack_38;
    *(puVar9 + -8) = 0x180257e15;
    fcn.1802a2a80(uVar7 ^ &uStack_68);
    return;
}

