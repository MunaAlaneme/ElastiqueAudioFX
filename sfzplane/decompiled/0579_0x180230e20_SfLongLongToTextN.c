
void sym.sfzplane_x64.dll_SfLongLongToTextN(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    uint64_t uVar1;
    int64_t iVar2;
    int64_t iVar3;
    int16_t *arg1_00;
    uint32_t uVar4;
    uchar auStack_c8 [156];
    int16_t aiStack_2c [2];
    uint64_t uStack_28;
    
    uStack_28 = global.hTemplateFile.0x180327f38 ^ auStack_c8;
    uVar4 = arg3;
    if (1 < uVar4) {
        if (arg1 == 0) {
            *arg2 = 0x30;
        }
        else {
            aiStack_2c[1] = 0;
            arg1_00 = aiStack_2c + 1;
            uVar1 = (arg1 ^ arg1 >> 0x3f) - (arg1 >> 0x3f);
            while (uVar1 != 0) {
                arg1_00 = arg1_00 + -1;
                *arg1_00 = uVar1 + (uVar1 / 10) * -10 + 0x30;
                uVar1 = uVar1 / 10;
            }
            if (arg1 < 0) {
                arg1_00 = arg1_00 + -1;
                *arg1_00 = 0x2d;
            }
            if (arg4 == 0) {
                iVar3 = -1;
                if (0 < uVar4) {
                    (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(arg2,uVar4,arg1_00,0xffffffffffffffff);
                }
                if (arg2 != 0) {
                    iVar2 = -1;
                    do {
                        iVar2 = iVar2 + 1;
                    } while (*(arg2 + iVar2 * 2) != 0);
                }
                if (arg1_00 != NULL) {
                    do {
                        iVar3 = iVar3 + 1;
                    } while (arg1_00[iVar3] != 0);
                }
            }
            else {
                sym.sfzplane_x64.dll_SfFormatNumber(arg1_00,arg2,arg3 & 0xffffffff);
            }
        }
    }
    fcn.1802a2a80(uStack_28 ^ auStack_c8);
    return;
}

