
void sym.sfzplane_x64.dll__Write_CLog__QEAAJW4LOGFLAGS_1_PEB_WH1ZZ
               (LPCRITICAL_SECTION lpCriticalSection,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int iVar1;
    int64_t iVar2;
    ulong *puVar3;
    uint32_t uVar4;
    uint in_register_0000000c;
    int64_t arg1;
    char16_t *pcVar5;
    uint64_t arg4_00;
    uint64_t arg4_01;
    uchar uStack0000000000000030;
    uchar auStack_8a8 [32];
    uint32_t uStack_888;
    uint uStack_884;
    ulong uStack_880;
    uchar *puStack_878;
    uint32_t uStack_870;
    uint32_t uStack_868;
    ulong uStack_858;
    ulong uStack_850;
    uchar auStack_848 [2046];
    ushort uStack_4a;
    uint64_t uStack_48;
    
    //public: long int __cdecl CLog::Write(enum CLog::LOGFLAGS, wchar_t const * __ptr64, int, wchar_t const * __ptr64)
    //__ptr64
    arg1 = CONCAT44(in_register_0000000c,lpCriticalSection);
    uStack_48 = global.hTemplateFile.0x180327f38 ^ auStack_8a8;
    arg4_01 = arg4 & 0xffffffff;
    (*_sym.imp.KERNEL32.dll_EnterCriticalSection)(arg1 + 0x430);
    if ((*(arg1 + 8) == 0) || ((*(arg1 + 0x18) & arg2 & 0xffff) == 0)) goto code_r0x000180241d65;
    if ((0 < *(arg1 + 0x1c)) &&
       (iVar1 = (*_sym.imp.api_ms_win_crt_stdio_l1_1_0.dll_ftell)(*(arg1 + 0x10)), *(arg1 + 0x1c) <= iVar1)) {
        (*_sym.imp.api_ms_win_crt_stdio_l1_1_0.dll_fclose)(*(arg1 + 0x10));
        (*_sym.imp.api_ms_win_crt_filesystem_l1_1_0.dll__wremove)(arg1 + 0x228);
        (*_sym.imp.api_ms_win_crt_filesystem_l1_1_0.dll__wrename)(arg1 + 0x20,arg1 + 0x228);
        iVar1 = sym.sfzplane_x64.dll__OpenFile_CLog__AEAAJXZ(arg1);
        if (iVar1 < 0) {
            *(arg1 + 8) = 0;
            goto code_r0x000180241d65;
        }
    }
    uVar4 = arg2 & 0xffff;
    if (uVar4 == 1) {
        pcVar5 = L"ERR ";
code_r0x000180241c27:
        fcn.1802241d0(auStack_848,0x400,pcVar5,arg4);
        fcn.180241f80(*(arg1 + 0x10),auStack_848,pcVar5,arg4);
    }
    else {
        if (uVar4 == 2) {
            pcVar5 = L"WARN";
            goto code_r0x000180241c27;
        }
        if (uVar4 == 4) {
            pcVar5 = L"INFO";
            goto code_r0x000180241c27;
        }
        if (uVar4 == 8) {
            pcVar5 = L"DBG ";
            goto code_r0x000180241c27;
        }
        if (uVar4 != 0x10) {
            pcVar5 = 0x1802cf590;
            goto code_r0x000180241c27;
        }
    }
    uVar4 = *(arg1 + 0x18);
    if ((uVar4 >> 0x10 & 1) != 0) {
        uStack_858 = 0;
        uStack_850 = 0;
        (*_sym.imp.KERNEL32.dll_GetLocalTime)(&uStack_858);
        arg4_00 = uStack_858 & 0xffff;
        uStack_868 = uStack_850._4_2_;
        uStack_870 = uStack_850._2_2_;
        puStack_878 = CONCAT44(puStack_878._4_4_,uStack_850);
        pcVar5 = L" %02d-%02d-%02d %02d:%02d:%02d ";
        uStack_880 = CONCAT44(uStack_880._4_4_,uStack_858._6_2_);
        _uStack_888 = CONCAT44(uStack_884,uStack_858._2_2_);
        fcn.1802241d0(auStack_848,0x400,0x1802cf5a0,uStack_858);
        fcn.180241f80(*(arg1 + 0x10),auStack_848,pcVar5,arg4_00);
        uVar4 = *(arg1 + 0x18);
    }
    if ((uVar4 >> 0x11 & 1) != 0) {
        iVar2 = sym.sfzplane_x64.dll_SfGetFileNamePtrW(arg3);
        fcn.18020c6a0(auStack_848,L"%15s(%4d): ",iVar2,arg4_01);
        fcn.180241f80(*(arg1 + 0x10),auStack_848,iVar2,arg4_01);
    }
    puVar3 = fcn.18020c620();
    iVar2 = -1;
    uStack_880 = 0;
    puStack_878 = &uStack0000000000000030;
    (*_sym.imp.api_ms_win_crt_stdio_l1_1_0.dll___stdio_common_vsnwprintf_s)(*puVar3,auStack_848,0x3ff);
    uStack_4a = 0;
    fcn.180241f80(*(arg1 + 0x10),0x1802cf5f8,auStack_848,iVar2);
    (*_sym.imp.api_ms_win_crt_stdio_l1_1_0.dll_fflush)(*(arg1 + 0x10));
code_r0x000180241d65:
    (*_sym.imp.KERNEL32.dll_LeaveCriticalSection)(arg1 + 0x430);
    fcn.1802a2a80(uStack_48 ^ auStack_8a8);
    return;
}

