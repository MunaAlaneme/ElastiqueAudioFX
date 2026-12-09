
void sym.sfzplane_x64.dll_SfDWordLongToTextN(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    uint64_t uVar1;
    int64_t iVar2;
    int16_t *arg1_00;
    uchar auStack_b8 [156];
    int16_t aiStack_1c [2];
    uint64_t uStack_18;
    
    uStack_18 = global.hTemplateFile.0x180327f38 ^ auStack_b8;
    if (arg1 == 0) {
        *arg2 = 0x30;
    }
    else {
        aiStack_1c[1] = 0;
        arg1_00 = aiStack_1c + 1;
        do {
            arg1_00 = arg1_00 + -1;
            uVar1 = arg1 / 10;
            *arg1_00 = arg1 + uVar1 * -10 + 0x30;
            arg1 = uVar1;
        } while (uVar1 != 0);
        if (arg4 == 0) {
            iVar2 = -1;
            if (0 < arg3) {
                (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(arg2,arg3,arg1_00,0xffffffffffffffff);
            }
            if (arg2 != 0) {
                do {
                    iVar2 = iVar2 + 1;
                } while (*(arg2 + iVar2 * 2) != 0);
            }
        }
        else {
            sym.sfzplane_x64.dll_SfFormatNumber(arg1_00,arg2,0x40);
        }
    }
    fcn.1802a2a80(uStack_18 ^ auStack_b8);
    return;
}

