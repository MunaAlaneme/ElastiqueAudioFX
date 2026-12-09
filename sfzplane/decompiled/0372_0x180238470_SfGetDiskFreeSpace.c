
void sym.sfzplane_x64.dll_SfGetDiskFreeSpace(uint64_t *arg1,int64_t arg2)

{
    int iVar1;
    uchar auStack_6b8 [32];
    ulong uStack_698;
    ulong uStack_690;
    ulong uStack_688;
    ulong uStack_680;
    ulong uStack_678;
    int64_t aiStack_668 [3];
    uchar auStack_650 [8];
    int16_t aiStack_648 [264];
    uchar auStack_438 [512];
    uchar auStack_238 [528];
    uint64_t uStack_28;
    
    uStack_28 = global.hTemplateFile.0x180327f38 ^ auStack_6b8;
    iVar1 = sym.sfzplane_x64.dll_SfGetRootPathFromFilePath(arg1,aiStack_648,0x104);
    if (iVar1 != 0) {
        uStack_678 = 0;
        uStack_680 = 0;
        uStack_688 = 0;
        uStack_690 = 0;
        uStack_698 = 0x100;
        aiStack_668[0] = 0;
        aiStack_668[2] = 0;
        aiStack_668[1] = 0;
        (*_sym.imp.api_ms_win_crt_filesystem_l1_1_0.dll__wsplitpath_s)(arg1,auStack_650,3,auStack_438);
        uStack_690 = 0;
        uStack_698 = 0;
        (*_sym.imp.api_ms_win_crt_filesystem_l1_1_0.dll__wmakepath_s)(auStack_238,0x104,auStack_650,auStack_438);
        (*_sym.imp.KERNEL32.dll_GetDiskFreeSpaceExW)(auStack_238,aiStack_668,aiStack_668 + 2,aiStack_668 + 1);
    }
    fcn.1802a2a80(uStack_28 ^ auStack_6b8);
    return;
}

