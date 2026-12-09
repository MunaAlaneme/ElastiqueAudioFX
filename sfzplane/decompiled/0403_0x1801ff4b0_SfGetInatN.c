
uint32_t sym.sfzplane_x64.dll_SfGetInatN(uint64_t arg1,int64_t arg2,int64_t arg3)

{
    uint32_t uVar1;
    
    uVar1 = arg3;
    if (arg2 != 0) {
        *arg2 = 0;
    }
    //switch table (122 cases) at 0x1801ff740
    switch(arg1) {
    case 0:
        return global.0x18032f5b4;
    case 1:
        return global.0x18032f5b8;
    case 2:
        if (global.0x18032f63c + 1U < uVar1) {
            uVar1 = global.0x18032f63c + 1U;
        }
        if (0 < uVar1) {
            (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(arg2,uVar1,0x18032f5bc,0xffffffffffffffff);
        }
        break;
    case 3:
        if (global.0x18032f6c0 + 1U < uVar1) {
            uVar1 = global.0x18032f6c0 + 1U;
        }
        if (0 < uVar1) {
            (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(arg2,uVar1,0x18032f640,0xffffffffffffffff);
            return uVar1 - 1;
        }
        break;
    case 4:
        return global.0x18032f6c4;
    default:
        return 0;
    case 0x18:
        if (global.0x18032f81c + 1U < uVar1) {
            uVar1 = global.0x18032f81c + 1U;
        }
        if (0 < uVar1) {
            (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(arg2,uVar1,&global.0x18032f80c,0xffffffffffffffff)
            ;
            return uVar1 - 1;
        }
        break;
    case 0x28:
        if (global.0x18032f850 + 1U < uVar1) {
            uVar1 = global.0x18032f850 + 1U;
        }
        if (0 < uVar1) {
            (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(arg2,uVar1,0x18032f840,0xffffffffffffffff);
            return uVar1 - 1;
        }
        break;
    case 0x3c:
        if (global.0x18032f83c + 1U < uVar1) {
            uVar1 = global.0x18032f83c + 1U;
        }
        if (0 < uVar1) {
            (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(arg2,uVar1,0x18032f82c,0xffffffffffffffff);
            return uVar1 - 1;
        }
        break;
    case 100:
        if (global.0x18032f868 + 1 < uVar1) {
            uVar1 = global.0x18032f868 + 1;
        }
        if (0 < uVar1) {
            (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(arg2,uVar1,0x18032f858,0xffffffffffffffff);
            return uVar1 - 1;
        }
        break;
    case 0x65:
        if (global.0x18032f87c + 1 < uVar1) {
            uVar1 = global.0x18032f87c + 1;
        }
        if (0 < uVar1) {
            (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(arg2,uVar1,0x18032f86c,0xffffffffffffffff);
            return uVar1 - 1;
        }
        break;
    case 0x66:
        if (global.0x18032f890 + 1 < uVar1) {
            uVar1 = global.0x18032f890 + 1;
        }
        if (0 < uVar1) {
            (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(arg2,uVar1,0x18032f880,0xffffffffffffffff);
            return uVar1 - 1;
        }
        break;
    case 0x78:
        if (global.0x18032f8b4 + 1 < uVar1) {
            uVar1 = global.0x18032f8b4 + 1;
        }
        if (0 < uVar1) {
            (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(arg2,uVar1,0x18032f8a4,0xffffffffffffffff);
            return uVar1 - 1;
        }
        break;
    case 0x79:
        if (global.0x18032f8c8 + 1 < uVar1) {
            uVar1 = global.0x18032f8c8 + 1;
        }
        if (0 < uVar1) {
            (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(arg2,uVar1,0x18032f8b8,0xffffffffffffffff);
            return uVar1 - 1;
        }
    }
    return uVar1 - 1;
}

