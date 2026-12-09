
void sym.sfzplane_x64.dll__SfGetString__YAPEB_WPEAUHSFLANG____I_Z(uint64_t lpCriticalSection,int64_t arg2)

{
    int64_t iVar1;
    uint *arg2_00;
    int64_t arg1;
    int iVar2;
    int iVar3;
    uint32_t uVar4;
    int64_t iVar5;
    uchar *puVar6;
    uchar *puVar7;
    int32_t var_8h;
    int16_t var_ch;
    int64_t var_10h;
    int64_t var_810h;
    int64_t var_820h;
    int64_t var_870h;
    ulong uStack_890;
    uchar auStack_888 [32];
    ulong uStack_868;
    uint32_t uStack_858;
    uchar auStack_854 [4];
    uint uStack_850;
    ushort uStack_84c;
    uchar auStack_848 [2048];
    uint64_t uStack_48;
    
    //wchar_t const * __ptr64 __cdecl SfGetString(struct HSFLANG__ * __ptr64, unsigned int)
    uStack_48 = global.hTemplateFile.0x180327f38 ^ &uStack_858;
    puVar7 = auStack_888;
    if ((lpCriticalSection != 0) && (puVar7 = auStack_888, *(lpCriticalSection + 0x278) != 0)) {
        iVar1 = lpCriticalSection + 0x218;
        uStack_890 = 0x1802009fd;
        (*_sym.imp.KERNEL32.dll_EnterCriticalSection)(iVar1);
        arg1 = *(lpCriticalSection + 0x278);
        uStack_84c = 0;
        uStack_868 = 0x1802038c0;
        uStack_890 = 0x180200a36;
        uStack_850 = arg2;
        uStack_858 = sym.sfzplane_x64.dll_SfList_FindSortedItemRange(arg1,&uStack_850,0,0xffffffff);
        if (uStack_858 < 0) {
            uStack_890 = 0x180200a72;
            iVar3 = sym.sfzplane_x64.dll__SfLoadString__YAHPEAUHSFLANG____IPEA_WH_Z
                              (lpCriticalSection,arg2 & 0xffffffff,auStack_848,0x400);
            puVar6 = auStack_888;
            if (iVar3 == 0) {
                global.0x18032f420 = 0;
            }
            else {
                iVar3 = iVar3 + 1;
                iVar2 = iVar3 * 2;
                uStack_890 = 0x180200aa4;
                iVar5 = fcn.1802a2b80();
                iVar5 = -iVar5;
                puVar6 = auStack_888 + iVar5;
                arg2_00 = auStack_854 + iVar5 + -4;
                *arg2_00 = arg2;
                if (0 < iVar3) {
                    *(auStack_888 + iVar5 + -8) = 0x180200acb;
                    (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)
                              (auStack_854 + iVar5,iVar3,auStack_848,0xffffffffffffffff);
                    puVar6 = auStack_888 + iVar5;
                }
                *(puVar6 + 0x20) = 0x1802038c0;
                *(puVar6 + -8) = 0x180200ae4;
                uVar4 = sym.sfzplane_x64.dll_SfList_FindSortedInsertIndexRange(arg1,arg2_00,0,0xffffffff);
                uStack_858 = uVar4;
                *(puVar6 + 0x20) = &uStack_858;
                *(puVar6 + -8) = 0x180200b01;
                iVar3 = sym.sfzplane_x64.dll_SfList_AllocAndInsertItem(arg1,arg2_00,iVar2 + 8,uVar4);
                if (-1 < iVar3) {
                    *(puVar6 + -8) = 0x180200b1e;
                    (*_sym.imp.KERNEL32.dll_LeaveCriticalSection)(iVar1);
                    puVar7 = puVar6;
                    goto code_r0x000180200b40;
                }
            }
            *(puVar6 + -8) = 0x180200b34;
            (*_sym.imp.KERNEL32.dll_LeaveCriticalSection)(iVar1);
            puVar7 = puVar6;
        }
        else {
            uStack_890 = 0x180200a55;
            (*_sym.imp.KERNEL32.dll_LeaveCriticalSection)(iVar1);
            puVar7 = auStack_888;
        }
    }
code_r0x000180200b40:
    uVar4 = uStack_48;
    *(puVar7 + -8) = 0x180200b4f;
    fcn.1802a2a80(uVar4 ^ &uStack_858);
    return;
}

