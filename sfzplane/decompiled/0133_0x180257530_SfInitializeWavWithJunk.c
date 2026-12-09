
//WARNING: Variable defined which should be unmapped: var_18h
//WARNING: Variable defined which should be unmapped: var_bp_20h

void sym.sfzplane_x64.dll_SfInitializeWavWithJunk(int64_t arg1,int64_t arg2,uint64_t arg3,int64_t arg4)

{
    int iVar1;
    int iVar2;
    int64_t arg1_00;
    int64_t iVar3;
    uint16_t uVar4;
    uchar *puVar5;
    uchar *puVar6;
    uint32_t uVar7;
    size_t n;
    int64_t var_8h;
    int64_t var_18h;
    int64_t var_bp_20h;
    int64_t var_bp_40h;
    int64_t var_48h;
    int64_t var_50h;
    ulong uStack_80;
    uchar auStack_78 [32];
    ulong uStack_58;
    uint uStack_50;
    ulong uStack_48;
    uint uStack_38;
    uint uStack_34;
    uint uStack_30;
    ushort uStack_2c;
    uint16_t uStack_2a;
    uint64_t uStack_20;
    
    uStack_20 = global.hTemplateFile.0x180327f38 ^ &uStack_38;
    iVar2 = 5;
    if (arg3 != 3) {
        iVar2 = arg3;
    }
    if (iVar2 == 4) {
        iVar2 = 2;
    }
    puVar6 = auStack_78;
    if (*(arg2 + 0x10) == 0) {
        uStack_38 = *arg2;
        uStack_34 = *(arg2 + 4);
        uStack_30 = *(arg2 + 8);
        uVar7 = *(arg2 + 0xc);
        uStack_2c = uVar7;
        uStack_2a = uVar7 >> 0x10;
        if (uStack_38 == 1) {
            if (uStack_2a != 0x14) {
                uVar4 = uStack_2a;
            }
            else {
                uVar4 = 0x18;
            }
            puVar6 = auStack_78;
            if (((*arg2 >> 0x10) * (uVar4 >> 3) != (uVar7 & 0xffff)) || (puVar6 = auStack_78, uStack_2a == 0x14))
            goto code_r0x0001802576fb;
        }
        uStack_48 = 0;
        uStack_50 = 0x80;
        uStack_58 = CONCAT44(uStack_58._4_4_,iVar2);
        uStack_80 = 0x18025760c;
        arg1_00 = (*_sym.imp.KERNEL32.dll_CreateFileW)(arg1,0xc0000000,1);
        puVar5 = auStack_78;
        puVar6 = auStack_78;
        if (arg1_00 != -1) {
            iVar2 = arg4 + 1;
            if ((arg4 & 1U) == 0) {
                iVar2 = arg4;
            }
            uVar7 = iVar2 - 8;
            if (0x2d < uVar7) {
                uStack_80 = 0x18025764a;
                iVar1 = sym.sfzplane_x64.dll_riff_WriteFileID(arg1_00,0x45564157,uVar7);
                puVar5 = auStack_78;
                if (-1 < iVar1) {
                    uStack_58 = 0;
                    uStack_80 = 0x18025766f;
                    iVar1 = sym.sfzplane_x64.dll_riff_WriteChunk(arg1_00,0x20746d66,arg2,0x12);
                    puVar5 = auStack_78;
                    if (-1 < iVar1) {
                        if (uVar7 == 0x2e) {
                            uStack_80 = 0x18025768a;
                            iVar2 = sym.sfzplane_x64.dll_riff_WriteChunkHeader(arg1_00,0x4b4e554a,0);
                            puVar5 = auStack_78;
                        }
                        else {
                            n = iVar2 - 0x36U;
                            uStack_80 = 0x1802576ae;
                            iVar3 = fcn.1802a2b80();
                            iVar3 = -iVar3;
                            *(auStack_78 + iVar3 + -8) = 0x1802576c0;
                            sub.VCRUNTIME140.dll_memset(&uStack_38 + iVar3,0,n);
                            *(auStack_78 + iVar3 + 0x20) = 0;
                            *(auStack_78 + iVar3 + -8) = 0x1802576d8;
                            iVar2 = sym.sfzplane_x64.dll_riff_WriteChunk
                                              (arg1_00,0x4b4e554a,&uStack_38 + iVar3,iVar2 - 0x36U);
                            puVar5 = auStack_78 + iVar3;
                        }
                        if (-1 < iVar2) {
                            *(puVar5 + -8) = 0x1802576ee;
                            sym.sfzplane_x64.dll_riff_WriteChunkHeader(arg1_00,0x61746164,0);
                        }
                    }
                }
            }
            *(puVar5 + -8) = 0x1802576f9;
            (*_sym.imp.KERNEL32.dll_CloseHandle)(arg1_00);
            puVar6 = puVar5;
        }
    }
code_r0x0001802576fb:
    uVar7 = uStack_20;
    *(puVar6 + -8) = 0x180257707;
    fcn.1802a2a80(uVar7 ^ &uStack_38);
    return;
}

