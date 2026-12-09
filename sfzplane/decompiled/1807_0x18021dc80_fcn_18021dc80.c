
void fcn.18021dc80(int64_t arg1)

{
    float8 *pfVar1;
    int iVar2;
    int x;
    int64_t iVar3;
    uint32_t uVar4;
    uint64_t uVar5;
    uint64_t arg2;
    int64_t iVar6;
    float8 fVar7;
    float8 fVar8;
    ulong uStack_68;
    uint uStack_60;
    float8 fStack_58;
    float fStack_50;
    uint uStack_4c;
    ulong uStack_48;
    
    fcn.18021e1c0(arg1);
    arg2 = 0;
    if (*(arg1 + 0xe0) != 0.0) {
        uVar4 = *(arg1 + 0xc0) / *(arg1 + 0xe0) + global.0x1802cb000;
        iVar2 = (*_sym.imp.USER32.dll_IsWindowEnabled)(*(arg1 + 0x20));
        uStack_68 = 0;
        x = 0x40000000;
        if (iVar2 != 0) {
            x = -0x80000000;
        }
        uStack_60 = sub.gdiplus.dll_GdipCreatePen1(x,0x80000000,0,&uStack_68);
        if (uVar4 < *(arg1 + 0x28) / 2) {
            fVar8 = *(arg1 + 0xa0);
            fVar7 = fVar8;
            if (fVar8 != 0.0) {
                fVar7 = sub.api_ms_win_crt_math_l1_1_0.dll_fmod(x,*(arg1 + 0x28) >> 0x1f);
                fVar7 = fVar8 - fVar7;
            }
            if (fVar7 < fVar8) {
                fVar7 = fVar7 + *(arg1 + 0xe0);
            }
            if (fVar7 != fVar8) {
                fStack_58 = fVar8;
                iVar2 = fcn.18021d8a0(arg1);
                pfVar1 = *(arg1 + 0x158);
                uStack_48 = 0;
                fStack_50 = *(arg1 + 0x10c) + iVar2;
                if (*(arg1 + 0x160) == pfVar1) {
                    fcn.18021fa40(arg1 + 0x150,pfVar1,&fStack_58);
                }
                else {
                    *pfVar1 = fStack_58;
                    pfVar1[1] = CONCAT44(uStack_4c,fStack_50);
                    pfVar1[2] = 0.0;
                    *(arg1 + 0x158) = *(arg1 + 0x158) + 0x18;
                }
            }
            if (0 < uVar4) {
                uVar5 = uVar4;
                do {
                    fStack_58 = fVar7;
                    iVar2 = fcn.18021d8a0(arg1);
                    pfVar1 = *(arg1 + 0x158);
                    uStack_48 = 0;
                    fStack_50 = *(arg1 + 0x10c) + iVar2;
                    if (*(arg1 + 0x160) == pfVar1) {
                        fcn.18021fa40(arg1 + 0x150,pfVar1,&fStack_58);
                    }
                    else {
                        *pfVar1 = fStack_58;
                        pfVar1[1] = CONCAT44(uStack_4c,fStack_50);
                        pfVar1[2] = 0.0;
                        *(arg1 + 0x158) = *(arg1 + 0x158) + 0x18;
                    }
                    fVar7 = fVar7 + *(arg1 + 0xe0);
                    uVar5 = uVar5 - 1;
                } while (uVar5 != 0);
            }
        }
        sub.gdiplus.dll_GdipDeletePen(uStack_68);
    }
    uVar4 = *(arg1 + 0x168);
    if ((uVar4 & 8) == 0) {
        if (((uVar4 & 1) != 0) &&
           (iVar3 = *(arg1 + 0x158) - *(arg1 + 0x150), iVar6 = iVar3 >> 0x3f, iVar3 / 0x18 + iVar6 != iVar6)) {
            fcn.18021e060(arg1,0,*(arg1 + 0x170));
            uVar4 = *(arg1 + 0x168);
        }
        if (((uVar4 & 4) != 0) && (uVar5 = (*(arg1 + 0x158) - *(arg1 + 0x150)) / 0x18, 1 < uVar5)) {
            fcn.18021e060(arg1,uVar5 - 1,*(arg1 + 0x178));
            uVar4 = *(arg1 + 0x168);
        }
        if ((uVar4 & 2) != 0) {
            if (*(arg1 + 0x8c) == 1) {
                fVar8 = sub.api_ms_win_crt_math_l1_1_0.dll_exp(*(arg1 + 0xd8) * global.0x1802cac78 + *(arg1 + 200));
            }
            else {
                fVar8 = (*(arg1 + 0xa8) + *(arg1 + 0xa0)) * global.0x1802cac78;
            }
            iVar6 = *(arg1 + 0x150);
            if (0 < (*(arg1 + 0x158) - iVar6) / 0x18) {
                iVar3 = 0;
                do {
                    if (*(iVar6 + iVar3) == fVar8) {
                        fcn.18021e060(arg1,arg2,0);
                    }
                    iVar6 = *(arg1 + 0x150);
                    uVar4 = arg2 + 1;
                    arg2 = uVar4;
                    iVar3 = iVar3 + 0x18;
                } while (uVar4 < (*(arg1 + 0x158) - iVar6) / 0x18);
            }
        }
    }
    else if (0 < (*(arg1 + 0x158) - *(arg1 + 0x150)) / 0x18) {
        do {
            fcn.18021e060(arg1,arg2,0);
            uVar4 = arg2 + 1;
            arg2 = uVar4;
        } while (uVar4 < (*(arg1 + 0x158) - *(arg1 + 0x150)) / 0x18);
    }
    return;
}

