
void sym.sfzplane_x64.dll_SfLongToText(int64_t arg1,int64_t arg2,int64_t arg3)

{
    int16_t iVar1;
    uint32_t uVar2;
    int16_t *arg1_00;
    int64_t iVar3;
    uint32_t uVar4;
    uchar auStack_b8 [156];
    int16_t aiStack_1c [2];
    uint64_t uStack_18;
    
    uStack_18 = global.hTemplateFile.0x180327f38 ^ auStack_b8;
    uVar2 = arg1;
    if (uVar2 == 0) {
        *arg2 = 0x30;
    }
    else {
        arg1_00 = aiStack_1c + 1;
        aiStack_1c[1] = 0;
        for (uVar4 = (uVar2 ^ uVar2 >> 0x1f) - (uVar2 >> 0x1f); uVar4 != 0; uVar4 = uVar4 / 10) {
            arg1_00 = arg1_00 + -1;
            *arg1_00 = uVar4 + (uVar4 / 10) * -10 + 0x30;
        }
        if (uVar2 < 0) {
            arg1_00 = arg1_00 + -1;
            *arg1_00 = 0x2d;
        }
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

