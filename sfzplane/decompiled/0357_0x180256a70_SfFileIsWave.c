
ulong sym.sfzplane_x64.dll_SfFileIsWave(int lpFileName,int64_t arg2)

{
    int iVar1;
    int64_t arg1;
    int64_t arg1_00;
    uint in_register_0000000c;
    ulong uVar2;
    uint auStackX_18 [2];
    int aiStackX_20 [2];
    int iStack_28;
    uchar auStack_24 [12];
    
    uVar2 = 0;
    arg1 = (*_sym.imp.KERNEL32.dll_CreateFileW)
                     (CONCAT44(in_register_0000000c,lpFileName),0x80000000,1,0,3,0x80,0);
    if (arg1 != -1) {
        (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,0,0,0);
        sym.sfzplane_x64.dll_riff_ReadFileID(arg1,&iStack_28,aiStackX_20);
        if (((aiStackX_20[0] == 0x45564157) &&
            (iVar1 = sym.sfzplane_x64.dll_riff_FindChunkHeader(arg1,0x20746d66,auStackX_18,&iStack_28), iVar1 == 0))
           && (arg1_00 = (*_sym.imp.api_ms_win_crt_heap_l1_1_0.dll_calloc)(1,auStackX_18[0]), arg1_00 != 0)) {
            iVar1 = sym.sfzplane_x64.dll_SfReadFile(arg1,arg1_00,auStackX_18[0],auStack_24,0);
            if ((iVar1 != 0) &&
               ((arg2 != 0 ||
                (iVar1 = sym.sfzplane_x64.dll__SfAudio_IsCompressed__YAHPEBUtWAVEFORMATEX___Z(arg1_00), iVar1 == 0))))
            {
                uVar2 = 1;
            }
            (*_sym.imp.api_ms_win_crt_heap_l1_1_0.dll_free)(arg1_00);
        }
        (*_sym.imp.KERNEL32.dll_CloseHandle)(arg1);
    }
    return uVar2;
}

