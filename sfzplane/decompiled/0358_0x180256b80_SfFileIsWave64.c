
void sym.sfzplane_x64.dll_SfFileIsWave64(int lpFileName,int64_t arg2)

{
    int iVar1;
    int64_t arg1;
    ulong uVar2;
    int64_t arg1_00;
    uint in_register_0000000c;
    uint32_t uVar3;
    uchar auStack_a8 [32];
    ulong uStack_88;
    uint uStack_80;
    ulong uStack_78;
    size_t sStack_68;
    uchar auStack_60 [8];
    size_t asStack_58 [2];
    ulong uStack_48;
    ulong uStack_40;
    uint64_t uStack_38;
    uint64_t uStack_30;
    uint64_t uStack_28;
    
    uStack_28 = global.hTemplateFile.0x180327f38 ^ auStack_a8;
    uStack_78 = 0;
    uStack_80 = 0x80;
    uStack_88 = CONCAT44(uStack_88._4_4_,3);
    arg1 = (*_sym.imp.KERNEL32.dll_CreateFileW)(CONCAT44(in_register_0000000c,lpFileName),0x80000000,1,0);
    if (arg1 != -1) {
        (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,0,0,0);
        iVar1 = sym.sfzplane_x64.dll_riff64_ReadFileID(arg1,&sStack_68,&uStack_38);
        if (((-1 < iVar1) && (global.0x1802d73d8 == uStack_38)) && (global.0x1802d73e0 == uStack_30)) {
            asStack_58[0] = sStack_68;
            uStack_48 = *0x1802d73e8;
            uStack_40 = *0x1802d73f0;
            iVar1 = sym.sfzplane_x64.dll_riff64_FindChunkHeader(arg1,&uStack_48,&sStack_68,asStack_58);
            if (iVar1 == 0) {
                uVar3 = 0x12;
                if (0x12 < sStack_68) {
                    uVar3 = sStack_68;
                }
                uVar2 = (*_sym.imp.KERNEL32.dll_GlobalAlloc)(0x42,uVar3);
                arg1_00 = (*_sym.imp.KERNEL32.dll_GlobalLock)(uVar2);
                if (arg1_00 != 0) {
                    uStack_88 = 0;
                    iVar1 = sym.sfzplane_x64.dll_SfReadFile(arg1,arg1_00,uVar3,auStack_60);
                    if ((iVar1 != 0) && (arg2 == 0)) {
                        sym.sfzplane_x64.dll__SfAudio_IsCompressed__YAHPEBUtWAVEFORMATEX___Z(arg1_00);
                    }
                    uVar2 = (*_sym.imp.KERNEL32.dll_GlobalHandle)(arg1_00);
                    (*_sym.imp.KERNEL32.dll_GlobalUnlock)(uVar2);
                    uVar2 = (*_sym.imp.KERNEL32.dll_GlobalHandle)(arg1_00);
                    (*_sym.imp.KERNEL32.dll_GlobalFree)(uVar2);
                }
            }
        }
        (*_sym.imp.KERNEL32.dll_CloseHandle)(arg1);
    }
    fcn.1802a2a80(uStack_28 ^ auStack_a8);
    return;
}

