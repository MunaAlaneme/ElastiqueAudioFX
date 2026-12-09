
uint sym.sfzplane_x64.dll__OpenFile_CLog__AEAAJXZ(int64_t arg1)

{
    int iVar1;
    int64_t iVar2;
    uint uVar3;
    
    //private: long int __cdecl CLog::OpenFile(void) __ptr64
    uVar3 = 0x8004e007;
    if (*(arg1 + 0x458) == 0) {
        iVar1 = (*_sym.imp.api_ms_win_crt_stdio_l1_1_0.dll__wfopen_s)(arg1 + 0x10,arg1 + 0x20,0x1802cf530);
        if (iVar1 == 0) {
            return 0;
        }
    }
    else {
        iVar2 = (*_sym.imp.api_ms_win_crt_stdio_l1_1_0.dll__wfsopen)(arg1 + 0x20,0x1802cf530);
        *(arg1 + 0x10) = iVar2;
        uVar3 = 0x8004e007;
        if (iVar2 != 0) {
            uVar3 = 0;
        }
    }
    return uVar3;
}

