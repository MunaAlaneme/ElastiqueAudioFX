
uint64_t sym.sfzplane_x64.dll__SfLoadString__YAHPEAUHSFLANG____PEBQEB_WPEA_WH_Z
                   (int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int iVar1;
    ulong uVar2;
    uint64_t uVar3;
    int64_t iVar4;
    uint64_t uVar5;
    int64_t iVar6;
    int iVar7;
    int iVar8;
    int64_t iVar9;
    int64_t iVar10;
    
    //int __cdecl SfLoadString(struct HSFLANG__ * __ptr64, wchar_t const * const __ptr64 const * __ptr64, wchar_t *
    //__ptr64, int)
    iVar8 = 0;
    iVar7 = arg4;
    iVar10 = iVar7;
    *arg3 = 0;
    uVar2 = sym.sfzplane_x64.dll__SfGetString__YAPEB_WPEAUHSFLANG____PEBQEB_W_Z(arg1,arg2);
    iVar6 = -1;
    if (0 < iVar7) {
        (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(arg3,iVar10,uVar2,0xffffffffffffffff);
    }
    uVar5 = 0xffffffffffffffff;
    do {
        uVar5 = uVar5 + 1;
    } while (*(arg3 + uVar5 * 2) != 0);
    if (uVar5 != 0) {
        uVar3 = 0xffffffffffffffff;
        do {
            uVar3 = uVar3 + 1;
        } while (*(uVar3 * 2 + 0x1802cc010) != 0);
        iVar1 = fcn.180205aa0(0x1802cc010,arg3,uVar3 & 0xffffffff);
        if (iVar1 == 0) {
            uVar2 = (*_sym.imp.KERNEL32.dll_GlobalAlloc)(0x42,iVar10 * 2);
            iVar4 = (*_sym.imp.KERNEL32.dll_GlobalLock)(uVar2);
            iVar9 = 0;
            if (iVar4 != 0) {
                if (0 < iVar7) {
                    (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(iVar4,iVar10,arg3,0xffffffffffffffff);
                    (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(arg3,iVar10,iVar4 + 4,0xffffffffffffffff);
                }
                do {
                    iVar6 = iVar6 + 1;
                } while (*(iVar6 * 2 + 0x1802cc010) != 0);
                uVar2 = (*_sym.imp.KERNEL32.dll_GlobalHandle)(iVar4);
                (*_sym.imp.KERNEL32.dll_GlobalUnlock)(uVar2);
                uVar2 = (*_sym.imp.KERNEL32.dll_GlobalHandle)(iVar4);
                (*_sym.imp.KERNEL32.dll_GlobalFree)(uVar2);
                iVar9 = iVar6;
            }
            iVar8 = iVar9;
        }
        uVar5 = uVar5 - iVar8;
    }
    return uVar5 & 0xffffffff;
}

