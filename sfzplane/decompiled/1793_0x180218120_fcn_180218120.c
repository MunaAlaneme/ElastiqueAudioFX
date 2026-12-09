
void fcn.180218120(int64_t arg1,uint64_t arg2,int64_t arg3)

{
    ulong *puVar1;
    code *pcVar2;
    int iVar3;
    uint64_t uVar4;
    int64_t iVar5;
    int64_t in_R9;
    uint64_t *arg4;
    float8 fVar6;
    float8 fVar7;
    int64_t var_60h;
    uchar auStack_188 [32];
    float *pfStack_168;
    float afStack_158 [2];
    uint64_t uStack_150;
    uint64_t uStack_148;
    uchar auStack_140 [4];
    uint32_t uStack_13c;
    uchar auStack_138 [8];
    int iStack_130;
    int aiStack_128 [64];
    uint64_t uStack_28;
    
    uStack_28 = global.hTemplateFile.0x180327f38 ^ auStack_188;
    if (*(arg1 + 0xf8) == 0) goto code_r0x0001802184ee;
    if (arg2 != 0x1b) {
        (*_sym.imp.USER32.dll_GetWindowTextW)(*(*(arg1 + 0xf8) + 8),aiStack_128,0x80);
        iVar3 = *(arg1 + 0x8c);
        if (iVar3 == 0) {
            fcn.1802177a0(arg1,aiStack_128);
        }
        else if (iVar3 == 1) {
            iVar5 = (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsspn)(aiStack_128,&global.s2.0x1802cd8e8);
            if (0xff < iVar5 * 2) {
code_r0x00018021850d:
                fcn.1802a35a4();
                pcVar2 = swi(3);
                (*pcVar2)();
                return;
            }
            *(aiStack_128 + iVar5 * 2) = 0;
            fcn.18021b9c0(aiStack_128,0x1802cd900,&uStack_13c,in_R9);
            fcn.180217a40(arg1,uStack_13c);
            fcn.180211a10(arg1);
        }
        else if (iVar3 == 2) {
            iVar5 = (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsspn)(aiStack_128,&global.s2.0x1802cd908);
            if (0xff < iVar5 * 2) goto code_r0x00018021850d;
            *(aiStack_128 + iVar5 * 2) = 0;
            fcn.18021b9c0(aiStack_128,0x1802cd5b0,auStack_140,in_R9);
            fcn.180217970(arg1);
            fcn.180211a10(arg1);
        }
        else if (iVar3 == 3) {
            pfStack_168 = afStack_158;
            iVar3 = fcn.18021b9c0(aiStack_128,0x1802cd928,&uStack_150,&uStack_148);
            if (iVar3 == 3) {
code_r0x00018021822d:
                if (999999999 < uStack_150) {
                    uStack_150 = 999999999;
                }
            }
            else {
                iVar3 = fcn.18021b9c0(aiStack_128,0x1802cd948,&uStack_148,afStack_158);
                if (iVar3 == 2) {
                    uStack_150 = 0;
                }
                else {
                    arg4 = &uStack_148;
                    iVar3 = fcn.18021b9c0(aiStack_128,0x1802cd960,&uStack_150,arg4);
                    if (iVar3 == 2) {
                        afStack_158[0] = 0.0;
                        goto code_r0x00018021822d;
                    }
                    iVar3 = fcn.18021b9c0(aiStack_128,0x1802cd5b0,afStack_158,arg4);
                    uStack_150 = 0;
                    uStack_148 = 0;
                    if (iVar3 != 1) {
                        afStack_158[0] = 0.0;
                    }
                }
            }
            uVar4 = uStack_150 * -0x3c + 59999999999;
            if (uVar4 < uStack_148) {
                uStack_148 = uVar4;
            }
            iVar5 = (0x3b - uStack_148) * 0x3c;
            fVar7 = iVar5;
            if (iVar5 < 0) {
                fVar7 = fVar7 + global.0x1802cb060;
            }
            iVar5 = (99 - uStack_150) * 0xe10;
            fVar6 = iVar5;
            if (iVar5 < 0) {
                fVar6 = fVar6 + global.0x1802cb060;
            }
            fVar6 = fVar7 + *0x1802cd988 + fVar6;
            iVar5 = 0;
            if (afStack_158[0] <= fVar6) {
                fVar6 = afStack_158[0];
            }
            fVar7 = fVar6 * global.0x1802caca8 + global.0x1802cac78;
            if ((global.0x1802cb058 <= fVar7) && (fVar7 = fVar7 - global.0x1802cb058, fVar7 < global.0x1802cb058)) {
                iVar5 = -0x8000000000000000;
            }
            fcn.180217b00(arg1,fVar7 + iVar5 + (uStack_150 * 0x3c + uStack_148) * 60000);
            fcn.180211a10(arg1);
        }
    }
    if (arg3 != 0) {
        (*_sym.imp.USER32.dll_SetFocus)(*(arg1 + 0x20));
    }
    (*_sym.imp.USER32.dll_DestroyWindow)(*(*(arg1 + 0xf8) + 8));
    puVar1 = *(arg1 + 0xf8);
    if (puVar1 != NULL) {
        (***puVar1)(puVar1,1);
    }
    *(arg1 + 0xf8) = 0;
    (*_sym.imp.USER32.dll_GetClientRect)(*(arg1 + 0x20),auStack_138);
    if (*(arg1 + 0x108) != 0) {
        iStack_130 = iStack_130 - *(arg1 + 0x110);
    }
    if (*(arg1 + 0x80) != 0) {
        fcn.180210da0(arg1 + 0x58);
    }
    (*_sym.imp.USER32.dll_InvalidateRect)(*(arg1 + 0x20),auStack_138,0);
    if ((arg2 == 9) && (iVar5 = (*_sym.imp.USER32.dll_GetParent)(*(arg1 + 0x20)), iVar5 != 0)) {
        (*_sym.imp.USER32.dll_PostMessageW)(iVar5,0x100,arg2 & 0xffffffff,0);
    }
code_r0x0001802184ee:
    fcn.1802a2a80(uStack_28 ^ auStack_188);
    return;
}

