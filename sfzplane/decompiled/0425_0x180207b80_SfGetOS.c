
void sym.sfzplane_x64.dll_SfGetOS(int64_t arg1,int64_t arg2)

{
    int iVar1;
    char16_t *pcVar2;
    uchar auStack_1a8 [32];
    int iStack_188;
    uint32_t uStack_180;
    uint32_t uStack_178;
    ulong uStack_168;
    ulong uStack_160;
    ulong uStack_158;
    ulong uStack_150;
    ulong uStack_148;
    ulong uStack_140;
    uint uStack_138;
    uint32_t uStack_134;
    uint32_t uStack_130;
    int iStack_128;
    int16_t iStack_122;
    uint64_t uStack_18;
    
    uStack_18 = global.hTemplateFile.0x180327f38 ^ auStack_1a8;
    iVar1 = arg2;
    sub.VCRUNTIME140.dll_memset(&uStack_134,0,0x110);
    uStack_138 = 0x114;
    (*_sym.imp.KERNEL32.dll_GetVersionExW)(&uStack_138);
    if (iStack_128 == 1) {
        if (uStack_134 < 4) {
code_r0x000180207d6a:
            if (0 < iVar1) {
                pcVar2 = L"Windows 95";
code_r0x000180207d82:
                (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(arg1,iVar1,pcVar2,0xffffffffffffffff);
            }
        }
        else if (uStack_130 < 0x5a) {
            if (uStack_130 == 0) {
                if (uStack_134 != 4) goto code_r0x000180207d3d;
                goto code_r0x000180207d6a;
            }
            if (0 < iVar1) {
                if (iStack_122 == 0x41) {
                    pcVar2 = L"Windows 98 SE";
                }
                else {
                    pcVar2 = L"Windows 98";
                }
                goto code_r0x000180207d82;
            }
        }
        else if (0 < iVar1) {
            pcVar2 = L"Windows Me";
            goto code_r0x000180207d82;
        }
    }
    else {
        if (iStack_128 != 2) {
code_r0x000180207d3d:
            uStack_178 = uStack_130;
            uStack_180 = uStack_134;
            iStack_188 = iStack_128;
            sym.sfzplane_x64.dll_SfCchPrintF(arg1,arg2 & 0xffffffff,0,L"Unknown %d-%d.%d");
            goto code_r0x000180207df0;
        }
        if (uStack_134 == 4) {
            if (0 < iVar1) {
                pcVar2 = L"Windows NT";
                goto code_r0x000180207d82;
            }
        }
        else if (uStack_134 == 5) {
            if (0 < iVar1) {
                if (uStack_130 == 0) {
                    pcVar2 = L"Windows 2000";
                }
                else {
                    pcVar2 = L"Windows XP";
                }
                goto code_r0x000180207d82;
            }
        }
        else if (uStack_134 == 6) {
            if (uStack_130 == 0) {
                if (0 < iVar1) {
                    pcVar2 = L"Windows Vista";
                    goto code_r0x000180207d82;
                }
            }
            else if (uStack_130 == 1) {
                if (0 < iVar1) {
                    pcVar2 = L"Windows 7";
                    goto code_r0x000180207d82;
                }
            }
            else if (uStack_130 == 2) {
                if (0 < iVar1) {
                    pcVar2 = L"Windows 8";
                    goto code_r0x000180207d82;
                }
            }
            else {
                if (uStack_130 != 3) goto code_r0x000180207d3d;
                if (0 < iVar1) {
                    pcVar2 = L"Windows 8.1";
                    goto code_r0x000180207d82;
                }
            }
        }
        else {
            if ((uStack_134 != 10) || (uStack_130 != 0)) goto code_r0x000180207d3d;
            if (0 < iVar1) {
                pcVar2 = L"Windows 10.0";
                goto code_r0x000180207d82;
            }
        }
    }
    if (4 < uStack_134) {
        uStack_168 = 0;
        uStack_160 = 0;
        uStack_158 = 0;
        uStack_150 = 0;
        uStack_148 = 0;
        uStack_140 = 0;
        (*_sym.imp.KERNEL32.dll_GetNativeSystemInfo)(&uStack_168);
        if (uStack_168 == 0) {
            pcVar2 = L" (32-bit)";
        }
        else {
            if (uStack_168 != 9) goto code_r0x000180207df0;
            pcVar2 = L" (64-bit)";
        }
        (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncat_s)(arg1,iVar1,pcVar2,0xffffffffffffffff);
    }
code_r0x000180207df0:
    fcn.1802a2a80(uStack_18 ^ auStack_1a8);
    return;
}

