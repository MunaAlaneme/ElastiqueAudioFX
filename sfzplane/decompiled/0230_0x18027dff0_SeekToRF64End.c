
void sym.sfzplane_x64.dll_SeekToRF64End(int64_t arg1)

{
    int iVar1;
    uint64_t uVar2;
    uchar auStack_88 [32];
    ulong uStack_68;
    ulong uStack_60;
    ulong uStack_58;
    ulong uStack_48;
    uint32_t auStack_40 [2];
    int64_t aiStack_38 [3];
    uint uStack_20;
    uint64_t uStack_18;
    
    uStack_18 = global.hTemplateFile.0x180327f38 ^ auStack_88;
    uStack_58 = 0;
    uStack_60 = 0;
    auStack_40[0] = 0;
    uStack_48 = 0;
    uStack_68 = 0;
    iVar1 = sym.sfzplane_x64.dll_RF64_FindChunk(arg1,0x34367364,&uStack_48,1);
    if (iVar1 != 0) {
        uStack_68 = 0;
        aiStack_38[0] = 0;
        aiStack_38[1] = 0;
        aiStack_38[2] = 0;
        uStack_20 = 0;
        uVar2 = 0x1c;
        if (uStack_48 < 0x1c) {
            uVar2 = uStack_48 & 0xffffffff;
        }
        sym.sfzplane_x64.dll_SfReadFile(arg1,aiStack_38,uVar2,auStack_40);
        if (0x1b < auStack_40[0]) {
            uStack_48 = aiStack_38[0] + 8;
            (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,uStack_48 & 0xffffffff,&uStack_48 + 4,0);
        }
    }
    fcn.1802a2a80(uStack_18 ^ auStack_88);
    return;
}

