
ulong fcn.1802865d0(int64_t arg1,int64_t arg2,int64_t arg3)

{
    uint uVar1;
    ulong uVar2;
    ulong *puVar3;
    float *pfVar4;
    ulong *puVar5;
    int iVar6;
    int iVar7;
    int64_t arg2_00;
    float fVar8;
    float in_XMM3_Da;
    int in_stack_00000028;
    int in_stack_00000030;
    
    iVar7 = arg3;
    *arg1 = 0;
    if (arg2 < 8000) {
        uVar2 = 0x4c4b44;
    }
    else if (iVar7 < 1) {
        uVar2 = 0x4c4b45;
    }
    else {
        arg2_00 = 8;
        puVar3 = fcn.1802961a0(0x5c0);
        if (puVar3 == NULL) {
            puVar3 = NULL;
        }
        else {
            *puVar3 = vtable.CFFTSplitV3.0;
            puVar3[0xb3] = 0;
            puVar3[0xb7] = 0;
            fcn.180296280(0xffffffff,arg2_00);
            uVar1 = fcn.180296410();
            *(puVar3 + 0x1f) = uVar1;
            fVar8 = arg2;
            *(puVar3 + 1) = fVar8;
            *(puVar3 + 0xd4) = iVar7;
            *(puVar3 + 0xc) = in_XMM3_Da;
            *(puVar3 + 0xe4) = in_stack_00000028;
            *(puVar3 + 0x1d) = in_stack_00000028 >> 1;
            fVar8 = sub.api_ms_win_crt_math_l1_1_0.dll_floorf((in_stack_00000028 * in_XMM3_Da) / fVar8);
            *(puVar3 + 0xec) = fVar8;
            iVar6 = 0;
            if (0 < iVar7) {
                pfVar4 = puVar3 + 0x14;
                do {
                    *pfVar4 = *(puVar3 + 0xec);
                    iVar6 = iVar6 + 1;
                    pfVar4 = pfVar4 + 1;
                } while (iVar6 < *(puVar3 + 0xd4));
                in_stack_00000028 = *(puVar3 + 0xe4);
            }
            *(puVar3 + 0x1b) = in_stack_00000028 >> 1;
            if (in_stack_00000030 == 0) {
                *(puVar3 + 0x1c) = in_stack_00000028 << 5;
            }
            else {
                *(puVar3 + 0x1c) = in_stack_00000030;
            }
            *(puVar3 + 0xdc) = in_stack_00000028 >> 1;
            *(puVar3 + 2) = 0x3f800000;
            *(puVar3 + 0xf4) = 0xffffffff;
            *(puVar3 + 0xb4) = 0;
            *(puVar3 + 0x5a4) = 0x3f800000;
            iVar7 = 0;
            if (0 < *(puVar3 + 0xd4)) {
                puVar5 = puVar3 + 0x50;
                do {
                    puVar5[-0x30] = 0;
                    *puVar5 = 0;
                    puVar5[0x30] = 0;
                    iVar7 = iVar7 + 1;
                    puVar5 = puVar5 + 1;
                } while (iVar7 < *(puVar3 + 0xd4));
            }
            puVar3[0xb0] = 0;
            puVar3[0xb1] = 0;
            puVar3[0xb2] = 0;
            puVar3[0xb5] = 0;
            puVar3[0xb6] = 0;
            puVar3[0xb7] = 0;
        }
        *arg1 = puVar3;
        if (puVar3 != NULL) {
            iVar7 = fcn.180286b50(puVar3);
            if (iVar7 == 0) {
                return 0;
            }
            puVar3 = *arg1;
            if (puVar3 != NULL) {
                (***puVar3)(puVar3,1);
            }
            *arg1 = 0;
        }
        uVar2 = 0xf4241;
    }
    return uVar2;
}

