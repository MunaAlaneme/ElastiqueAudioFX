
void fcn.18003b140(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    float *pfVar1;
    float *pfVar2;
    float *pfVar3;
    ulong uVar4;
    ulong uVar5;
    float *pfVar6;
    float *pfVar7;
    float *pfVar8;
    float *pfVar9;
    float *pfVar10;
    float *pfVar11;
    float *pfVar12;
    float *pfVar13;
    float *pfVar14;
    float *pfVar15;
    float *pfVar16;
    float *pfVar17;
    bool bVar18;
    uchar *puVar19;
    int64_t iVar20;
    uchar (*pauVar21) [16];
    int64_t iVar22;
    float fVar23;
    uchar in_XMM0 [16];
    uchar auVar24 [16];
    uchar in_XMM1 [16];
    uchar auVar25 [16];
    uchar in_XMM2 [16];
    uchar auVar26 [16];
    uchar in_XMM3 [16];
    uchar auVar27 [16];
    float fVar28;
    float fVar29;
    float fVar30;
    float fVar31;
    float fVar32;
    float fVar33;
    float fVar34;
    float fVar35;
    float fVar36;
    float fVar37;
    float fVar38;
    float fVar39;
    float fVar40;
    float fVar41;
    float fVar42;
    float fVar43;
    
    fVar28 = 0.0;
    fVar29 = 0.0;
    fVar30 = 0.0;
    fVar31 = 0.0;
    if (0xf < arg3) {
        fVar32 = 0.0;
        fVar33 = 0.0;
        fVar34 = 0.0;
        fVar35 = 0.0;
        fVar36 = 0.0;
        fVar37 = 0.0;
        fVar38 = 0.0;
        fVar39 = 0.0;
        fVar40 = 0.0;
        fVar41 = 0.0;
        fVar42 = 0.0;
        fVar43 = 0.0;
        pauVar21 = arg1;
        if (((arg1 & 0xfU) == 0) && ((arg2 & 0xfU) == 0)) {
joined_r0x00018003b1f0:
            while (bVar18 = 0xf < arg3, arg3 = arg3 + -0x10, bVar18) {
                fVar23 = *arg2;
                pfVar6 = arg2 + 4;
                pfVar7 = arg2 + 8;
                pfVar8 = arg2 + 0xc;
                pfVar1 = arg2 + 0x10;
                pfVar9 = arg2 + 0x14;
                pfVar10 = arg2 + 0x18;
                pfVar11 = arg2 + 0x1c;
                pfVar2 = arg2 + 0x20;
                pfVar12 = arg2 + 0x24;
                pfVar13 = arg2 + 0x28;
                pfVar14 = arg2 + 0x2c;
                pfVar3 = arg2 + 0x30;
                pfVar15 = arg2 + 0x34;
                pfVar16 = arg2 + 0x38;
                pfVar17 = arg2 + 0x3c;
                arg2 = arg2 + 0x40;
                fVar28 = fVar28 + **pauVar21 * fVar23;
                fVar29 = fVar29 + *(*pauVar21 + 4) * *pfVar6;
                fVar30 = fVar30 + *(*pauVar21 + 8) * *pfVar7;
                fVar31 = fVar31 + *(*pauVar21 + 0xc) * *pfVar8;
                fVar32 = fVar32 + *pauVar21[1] * *pfVar1;
                fVar33 = fVar33 + *(pauVar21[1] + 4) * *pfVar9;
                fVar34 = fVar34 + *(pauVar21[1] + 8) * *pfVar10;
                fVar35 = fVar35 + *(pauVar21[1] + 0xc) * *pfVar11;
                fVar36 = fVar36 + *pauVar21[2] * *pfVar2;
                fVar37 = fVar37 + *(pauVar21[2] + 4) * *pfVar12;
                fVar38 = fVar38 + *(pauVar21[2] + 8) * *pfVar13;
                fVar39 = fVar39 + *(pauVar21[2] + 0xc) * *pfVar14;
                fVar40 = fVar40 + *pauVar21[3] * *pfVar3;
                fVar41 = fVar41 + *(pauVar21[3] + 4) * *pfVar15;
                fVar42 = fVar42 + *(pauVar21[3] + 8) * *pfVar16;
                fVar43 = fVar43 + *(pauVar21[3] + 0xc) * *pfVar17;
                pauVar21 = pauVar21 + 4;
            }
        }
        else {
            if (((arg2 & 3U) != 0) && ((arg1 & 3U) == 0)) {
                pauVar21 = arg2;
                arg2 = arg1;
            }
            while ((arg2 & 0xfU) != 0) {
                puVar19 = *pauVar21;
                pauVar21 = *pauVar21 + 4;
                fVar23 = *puVar19 * *arg2;
                in_XMM0 = ZEXT416(fVar23);
                arg2 = arg2 + 4;
                fVar28 = fVar28 + fVar23;
                arg3 = arg3 + -1;
                if (arg3 == 0) goto code_r0x00018003b26a;
            }
            if ((pauVar21 & 0xf) == 0) goto joined_r0x00018003b1f0;
            while (bVar18 = 0xf < arg3, arg3 = arg3 + -0x10, bVar18) {
                auVar24 = lddqu(in_XMM0,*pauVar21);
                auVar25 = lddqu(in_XMM1,pauVar21[1]);
                auVar26 = lddqu(in_XMM2,pauVar21[2]);
                auVar27 = lddqu(in_XMM3,pauVar21[3]);
                pauVar21 = pauVar21 + 4;
                in_XMM0._0_4_ = auVar24._0_4_ * *arg2;
                in_XMM0._4_4_ = auVar24._4_4_ * *(arg2 + 4);
                in_XMM0._8_4_ = auVar24._8_4_ * *(arg2 + 8);
                in_XMM0._12_4_ = auVar24._12_4_ * *(arg2 + 0xc);
                in_XMM1._0_4_ = auVar25._0_4_ * *(arg2 + 0x10);
                in_XMM1._4_4_ = auVar25._4_4_ * *(arg2 + 0x14);
                in_XMM1._8_4_ = auVar25._8_4_ * *(arg2 + 0x18);
                in_XMM1._12_4_ = auVar25._12_4_ * *(arg2 + 0x1c);
                in_XMM2._0_4_ = auVar26._0_4_ * *(arg2 + 0x20);
                in_XMM2._4_4_ = auVar26._4_4_ * *(arg2 + 0x24);
                in_XMM2._8_4_ = auVar26._8_4_ * *(arg2 + 0x28);
                in_XMM2._12_4_ = auVar26._12_4_ * *(arg2 + 0x2c);
                in_XMM3._0_4_ = auVar27._0_4_ * *(arg2 + 0x30);
                in_XMM3._4_4_ = auVar27._4_4_ * *(arg2 + 0x34);
                in_XMM3._8_4_ = auVar27._8_4_ * *(arg2 + 0x38);
                in_XMM3._12_4_ = auVar27._12_4_ * *(arg2 + 0x3c);
                arg2 = arg2 + 0x40;
                fVar28 = fVar28 + in_XMM0._0_4_;
                fVar29 = fVar29 + in_XMM0._4_4_;
                fVar30 = fVar30 + in_XMM0._8_4_;
                fVar31 = fVar31 + in_XMM0._12_4_;
                fVar32 = fVar32 + in_XMM1._0_4_;
                fVar33 = fVar33 + in_XMM1._4_4_;
                fVar34 = fVar34 + in_XMM1._8_4_;
                fVar35 = fVar35 + in_XMM1._12_4_;
                fVar36 = fVar36 + in_XMM2._0_4_;
                fVar37 = fVar37 + in_XMM2._4_4_;
                fVar38 = fVar38 + in_XMM2._8_4_;
                fVar39 = fVar39 + in_XMM2._12_4_;
                fVar40 = fVar40 + in_XMM3._0_4_;
                fVar41 = fVar41 + in_XMM3._4_4_;
                fVar42 = fVar42 + in_XMM3._8_4_;
                fVar43 = fVar43 + in_XMM3._12_4_;
            }
        }
        if (arg3 != -0x10) {
            iVar20 = arg3 + 0xe;
            if (1 < arg3 + 0x10) {
                do {
                    iVar22 = iVar20;
                    puVar19 = *pauVar21;
                    pauVar21 = *pauVar21 + 8;
                    uVar4 = *arg2;
                    arg2 = arg2 + 8;
                    fVar28 = fVar28 + *puVar19 * uVar4;
                    fVar29 = fVar29 + (*puVar19 >> 0x20) * (uVar4 >> 0x20);
                    fVar30 = fVar30 + 0.0;
                    fVar31 = fVar31 + 0.0;
                    iVar20 = iVar22 + -2;
                } while (1 < iVar22);
                if (iVar22 == 0) goto code_r0x00018003b26a;
            }
            fVar28 = fVar28 + **pauVar21 * *arg2;
        }
code_r0x00018003b26a:
        *arg4 = fVar29 + fVar33 + fVar37 + fVar41 + fVar31 + fVar35 + fVar39 + fVar43 +
                fVar28 + fVar32 + fVar36 + fVar40 + fVar30 + fVar34 + fVar38 + fVar42;
        return;
    }
    fVar30 = fVar28;
    fVar31 = 0.0;
    if (1 < arg3) {
        do {
            arg3 = arg3 + -2;
            uVar4 = *arg1;
            arg1 = arg1 + 8;
            uVar5 = *arg2;
            arg2 = arg2 + 8;
            fVar30 = fVar30 + uVar4 * uVar5;
            fVar28 = fVar29 + (uVar4 >> 0x20) * (uVar5 >> 0x20);
            fVar29 = fVar28;
        } while (1 < arg3);
        fVar31 = fVar30;
        if (arg3 == 0) goto code_r0x00018003b1b0;
    }
    fVar30 = fVar31;
    fVar28 = fVar28 + *arg1 * *arg2;
code_r0x00018003b1b0:
    *arg4 = fVar28 + fVar30;
    return;
}

