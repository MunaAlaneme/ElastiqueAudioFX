
//WARNING: Variable defined which should be unmapped: var_10h
//WARNING: Variable defined which should be unmapped: lpNumberOfBytesWritten

void sym.sfzplane_x64.dll_SfInitializeWav64WithJunk(int64_t arg1,int64_t arg2,uint64_t arg3,int64_t arg4)

{
    uint16_t uVar1;
    int iVar2;
    int64_t arg1_00;
    uint64_t uVar3;
    uchar *puVar4;
    uchar *puVar5;
    uint64_t uVar6;
    bool bVar7;
    int64_t var_8h;
    int16_t var_10h;
    int lpNumberOfBytesWritten;
    int64_t var_bp_28h;
    int64_t var_30h;
    int64_t var_bp_40h;
    int64_t var_60h;
    int64_t var_68h;
    int64_t var_70h;
    uchar auStack_498 [32];
    ulong uStack_478;
    uchar auStack_458 [952];
    ulong uStack_a0;
    uchar auStack_98 [32];
    uchar *puStack_78;
    uint uStack_70;
    ulong uStack_68;
    uint64_t uStack_58;
    uint64_t uStack_50;
    ushort uStack_48;
    uint32_t auStack_38 [2];
    uchar auStack_30 [8];
    uint64_t uStack_28;
    
    uStack_28 = global.hTemplateFile.0x180327f38 ^ &uStack_58;
    iVar2 = 5;
    if (arg3 != 3) {
        iVar2 = arg3;
    }
    if (iVar2 == 4) {
        iVar2 = 2;
    }
    puVar5 = auStack_98;
    if (*(arg2 + 0x10) == 0) {
        uStack_58 = *arg2;
        uStack_50 = *(arg2 + 8);
        uStack_48 = *(arg2 + 0x10);
        if (*arg2 == 1) {
            uVar1 = *(arg2 + 0xc) >> 0x10;
            bVar7 = uVar1 != 0x14;
            if (!bVar7) {
                uVar1 = 0x18;
            }
            puVar5 = auStack_98;
            if (((*arg2 >> 0x10) * (uVar1 >> 3) != (*(arg2 + 0xc) & 0xffff)) || (puVar5 = auStack_98, !bVar7))
            goto code_r0x00018025795c;
        }
        uStack_68 = 0;
        uStack_70 = 0x80;
        puStack_78 = CONCAT44(puStack_78._4_4_,iVar2);
        uStack_a0 = 0x180257817;
        arg1_00 = (*_sym.imp.KERNEL32.dll_CreateFileW)(arg1,0xc0000000,1);
        puVar4 = auStack_98;
        puVar5 = auStack_98;
        if (arg1_00 != -1) {
            for (; (arg4 & 7U) != 0; arg4 = arg4 + 1) {
            }
            if (0x87 < arg4) {
                uStack_58 = global.0x1802d73d8;
                uStack_50 = global.0x1802d73e0;
                uStack_a0 = 0x180257865;
                iVar2 = sym.sfzplane_x64.dll_riff64_WriteFileID(arg1_00,&uStack_58,arg4);
                puVar4 = auStack_98;
                if (-1 < iVar2) {
                    puStack_78 = auStack_30;
                    uStack_58 = *0x1802d73e8;
                    uStack_50 = *0x1802d73f0;
                    uStack_a0 = 0x180257898;
                    iVar2 = sym.sfzplane_x64.dll_riff64_WriteChunk(arg1_00,&uStack_58,arg2,0x12);
                    puVar4 = auStack_98;
                    if (-1 < iVar2) {
                        uVar3 = arg4 - 0x88;
                        uStack_58 = *0x1802d7408;
                        uStack_50 = *0x1802d7410;
                        uStack_a0 = 0x1802578c3;
                        iVar2 = sym.sfzplane_x64.dll_riff64_WriteChunkHeader(arg1_00,&uStack_58,uVar3);
                        puVar4 = auStack_98;
                        if (-1 < iVar2) {
                            puVar5 = auStack_98;
                            if (0 < uVar3) {
                                sub.VCRUNTIME140.dll_memset(auStack_458,0,0x400);
                                puVar4 = auStack_498;
                                do {
                                    auStack_38[0] = 0;
                                    uStack_478 = 0;
                                    uVar6 = 0x400;
                                    if (uVar3 < 0x400) {
                                        uVar6 = uVar3 & 0xffffffff;
                                    }
                                    iVar2 = (*_sym.imp.KERNEL32.dll_WriteFile)(arg1_00,auStack_458,uVar6,auStack_38);
                                    if (iVar2 == 0) goto code_r0x000180257951;
                                    uVar3 = uVar3 - auStack_38[0];
                                    puVar5 = auStack_498;
                                } while (0 < uVar3);
                            }
                            puVar4 = puVar5;
                            uStack_58 = global.0x1802d73f8;
                            uStack_50 = global.0x1802d7400;
                            *(puVar4 + -8) = 0x18025794f;
                            sym.sfzplane_x64.dll_riff64_WriteChunkHeader(arg1_00,&uStack_58,0);
                        }
                    }
                }
            }
code_r0x000180257951:
            *(puVar4 + -8) = 0x18025795a;
            (*_sym.imp.KERNEL32.dll_CloseHandle)(arg1_00);
            puVar5 = puVar4;
        }
    }
code_r0x00018025795c:
    *(puVar5 + -8) = 0x180257968;
    fcn.1802a2a80(uStack_28 ^ &uStack_58);
    return;
}

