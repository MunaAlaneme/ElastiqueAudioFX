
//WARNING: Variable defined which should be unmapped: lpNumberOfBytesWritten
//WARNING: Variable defined which should be unmapped: var_5h
//WARNING: Variable defined which should be unmapped: var_1fh

void sym.sfzplane_x64.dll_SfSetFileWfx(int64_t arg1,int64_t arg2)

{
    uint32_t uVar1;
    int iVar2;
    int64_t arg1_00;
    int64_t iVar3;
    uint16_t uVar4;
    int32_t var_9h_2;
    int16_t var_dh;
    int16_t var_fh;
    int16_t var_11h;
    int16_t var_13h;
    int16_t var_15h;
    int16_t var_17h;
    int64_t var_1fh;
    int64_t var_37h;
    int64_t var_3fh;
    uchar auStack_a8 [32];
    ulong uStack_88;
    uint uStack_80;
    ulong uStack_78;
    ushort auStack_68 [2];
    uint uStack_64;
    int aiStack_60 [2];
    int16_t iStack_58;
    ushort uStack_56;
    ushort uStack_54;
    ushort uStack_52;
    ushort uStack_50;
    ushort uStack_4e;
    ushort uStack_4c;
    uint16_t uStack_4a;
    ushort uStack_48;
    uchar auStack_40 [24];
    ulong uStack_28;
    uint64_t uStack_20;
    int32_t var_5h;
    int lpNumberOfBytesWritten;
    
    uStack_20 = global.hTemplateFile.0x180327f38 ^ auStack_a8;
    uVar1 = *(arg2 + 0xc);
    uStack_48 = *(arg2 + 0x10);
    iStack_58 = *arg2;
    uStack_56 = *arg2 >> 0x10;
    uStack_54 = *(arg2 + 4);
    uStack_52 = *(arg2 + 4) >> 0x10;
    uStack_50 = *(arg2 + 8);
    uStack_4e = *(arg2 + 8) >> 0x10;
    uStack_4c = uVar1;
    uStack_4a = uVar1 >> 0x10;
    if (iStack_58 == 1) {
        if (uStack_4a != 0x14) {
            uVar4 = uStack_4a;
        }
        else {
            uVar4 = 0x18;
        }
        if (((*arg2 >> 0x10) * (uVar4 >> 3) != (uVar1 & 0xffff)) || (uStack_4a == 0x14)) goto code_r0x000180257102;
    }
    uStack_78 = 0;
    uStack_80 = 0x80;
    uStack_88 = CONCAT44(uStack_88._4_4_,3);
    arg1_00 = (*_sym.imp.KERNEL32.dll_CreateFileW)(arg1,0xc0000000,1,0);
    if (arg1_00 == -1) goto code_r0x000180257102;
    iVar3 = fcn.180258a80(arg1_00,0,0);
    if (iVar3 == 0) {
        uStack_64 = 0;
        aiStack_60[1] = 0;
        iVar2 = sym.sfzplane_x64.dll_iff_GetAIFFWfx(arg1_00,auStack_40,&uStack_64,aiStack_60 + 1);
        if ((iVar2 < 0) || (*arg2 != 1)) goto code_r0x000180257102;
        iStack_58 = *(arg2 + 2);
        uStack_52 = *(arg2 + 0xe);
        uStack_56 = uStack_64;
        uStack_54 = uStack_64 >> 0x10;
        uStack_28 = 0;
        sym.sfzplane_x64.dll_aiff_CreateRate(*(arg2 + 4),auStack_68,&uStack_28);
        uStack_50 = auStack_68[0];
        uStack_4e = uStack_28;
        uStack_4c = uStack_28._2_2_;
        uStack_4a = uStack_28._4_2_;
        uStack_48 = uStack_28._6_2_;
        sym.sfzplane_x64.dll_aiff_WriteByteSwap16(&iStack_58,1);
        sym.sfzplane_x64.dll_aiff_WriteByteSwap32(&uStack_56,1);
        sym.sfzplane_x64.dll_aiff_WriteByteSwap16(&uStack_52,1);
        sym.sfzplane_x64.dll_aiff_WriteByteSwap16(&uStack_50,5);
        iVar2 = sym.sfzplane_x64.dll_iff_FindChunkHeader(arg1_00,0x434f4d4d,aiStack_60,0);
        if (iVar2 < 0) goto code_r0x000180257102;
        uStack_88 = 0;
        (*_sym.imp.KERNEL32.dll_WriteFile)(arg1_00,&iStack_58,0x12,aiStack_60);
        if (aiStack_60[0] != 0x12) goto code_r0x000180257102;
    }
    else {
        (*_sym.imp.api_ms_win_crt_heap_l1_1_0.dll_free)(iVar3);
        uStack_88 = 0;
        sym.sfzplane_x64.dll_riff_WriteChunk(arg1_00,0x20746d66,arg2,0x12);
    }
    (*_sym.imp.KERNEL32.dll_CloseHandle)(arg1_00);
code_r0x000180257102:
    fcn.1802a2a80(uStack_20 ^ auStack_a8);
    return;
}

