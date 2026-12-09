
void sym.sfzplane_x64.dll_SfDWordLongToText(int64_t arg1,int64_t arg2,int64_t arg3)

{
    int16_t iVar1;
    int16_t *arg1_00;
    uint64_t uVar2;
    int64_t iVar3;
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
            uVar2 = arg1 / 10;
            *arg1_00 = arg1 + uVar2 * -10 + 0x30;
            arg1 = uVar2;
        } while (uVar2 != 0);
        if (arg3 == 0) {
            iVar3 = arg2 - arg1_00;
            do {
                iVar1 = *arg1_00;
                *(iVar3 + arg1_00) = iVar1;
                arg1_00 = arg1_00 + 1;
            } while (iVar1 != 0);
            if (arg2 != 0) {
                iVar3 = -1;
                do {
                    iVar3 = iVar3 + 1;
                } while (*(arg2 + iVar3 * 2) != 0);
            }
        }
        else {
            sym.sfzplane_x64.dll_SfFormatNumber(arg1_00,arg2,0x40);
        }
    }
    fcn.1802a2a80(uStack_18 ^ auStack_b8);
    return;
}

