
void fcn.1800d7c00(int64_t arg1,int64_t arg2,int64_t arg3)

{
    uchar (*pauVar1) [16];
    uchar auVar2 [16];
    int iVar3;
    uint32_t uVar4;
    uint64_t uVar5;
    uchar (*pauVar6) [16];
    uchar auVar7 [16];
    uchar auVar8 [16];
    uchar auVar9 [16];
    uchar auVar10 [16];
    uchar auVar11 [16];
    uchar auVar12 [16];
    uchar auVar13 [16];
    uchar auVar14 [16];
    uchar auVar15 [16];
    uchar auVar16 [16];
    uchar auVar17 [16];
    uchar auVar18 [16];
    uchar auVar19 [16];
    uchar auVar20 [16];
    uchar auVar21 [16];
    uchar auVar22 [16];
    uchar auVar23 [16];
    uchar auVar24 [16];
    uchar auVar25 [16];
    uchar auVar26 [16];
    uchar auVar27 [16];
    uchar auVar28 [16];
    int64_t var_bp_20h;
    
    pauVar6 = arg2 + 0x10;
    iVar3 = arg3 >> 1;
    if (iVar3 != 0) {
        if ((arg2 & 0xfU) == 0) {
            if ((arg1 & 7U) == 0) {
                uVar5 = iVar3;
                if (uVar5 < 0x4001) {
                    do {
                        auVar2 = *arg2;
                        auVar10 = *(arg2 + 0x10);
                        auVar23._0_8_ = auVar10._0_8_ * **(arg1 + 0x10);
                        auVar23._8_8_ = auVar10._8_8_ * **(arg1 + 0x10);
                        auVar27 = vshufpd_avx(auVar2,auVar2,1);
                        auVar19._0_8_ = auVar2._0_8_ * **arg1;
                        auVar19._8_8_ = auVar2._8_8_ * **arg1;
                        pauVar6 = arg1 + 0x10;
                        auVar2 = vshufpd_avx(auVar10,auVar10,1);
                        auVar8._0_8_ = auVar27._0_8_ * *(*arg1 + 8);
                        auVar8._8_8_ = auVar27._8_8_ * *(*arg1 + 8);
                        arg1 = arg1 + 0x20;
                        auVar14._0_8_ = auVar2._0_8_ * *(*pauVar6 + 8);
                        auVar14._8_8_ = auVar2._8_8_ * *(*pauVar6 + 8);
                        auVar2 = vaddsubpd_avx(auVar19,auVar8);
                        *arg2 = auVar2;
                        auVar2 = vaddsubpd_avx(auVar23,auVar14);
                        *(arg2 + 0x10) = auVar2;
                        arg2 = arg2 + 0x20;
                        uVar4 = uVar5 - 1;
                        uVar5 = uVar4;
                    } while (uVar4 != 0);
                }
                else {
                    do {
                        auVar2 = *arg2;
                        auVar10 = *pauVar6;
                        auVar24._0_8_ = auVar10._0_8_ * **(arg1 + 0x10);
                        auVar24._8_8_ = auVar10._8_8_ * **(arg1 + 0x10);
                        auVar27 = vshufpd_avx(auVar2,auVar2,1);
                        auVar20._0_8_ = auVar2._0_8_ * **arg1;
                        auVar20._8_8_ = auVar2._8_8_ * **arg1;
                        auVar2 = vshufpd_avx(auVar10,auVar10,1);
                        auVar9._0_8_ = auVar27._0_8_ * *(*arg1 + 8);
                        auVar9._8_8_ = auVar27._8_8_ * *(*arg1 + 8);
                        auVar15._0_8_ = auVar2._0_8_ * *(*(arg1 + 0x10) + 8);
                        auVar15._8_8_ = auVar2._8_8_ * *(*(arg1 + 0x10) + 8);
                        auVar2 = vaddsubpd_avx(auVar20,auVar9);
                        auVar2 = vmovntpd_avx(auVar2);
                        *arg2 = auVar2;
                        auVar2 = vaddsubpd_avx(auVar24,auVar15);
                        auVar2 = vmovntpd_avx(auVar2);
                        *pauVar6 = auVar2;
                        pauVar6 = pauVar6 + 2;
                        arg2 = arg2 + 0x20;
                        arg1 = arg1 + 0x20;
                        uVar4 = uVar5 - 1;
                        uVar5 = uVar4;
                    } while (uVar4 != 0);
                }
            }
            else {
                do {
                    auVar2 = *arg1;
                    auVar10 = *(arg1 + 0x10);
                    auVar22._0_8_ = auVar10._0_8_ * **(arg2 + 0x10);
                    auVar22._8_8_ = auVar10._8_8_ * **(arg2 + 0x10);
                    arg1 = arg1 + 0x20;
                    auVar27 = vshufpd_avx(auVar2,auVar2,1);
                    auVar18._0_8_ = auVar2._0_8_ * **arg2;
                    auVar18._8_8_ = auVar2._8_8_ * **arg2;
                    auVar2 = vshufpd_avx(auVar10,auVar10,1);
                    auVar7._0_8_ = auVar27._0_8_ * *(*arg2 + 8);
                    auVar7._8_8_ = auVar27._8_8_ * *(*arg2 + 8);
                    auVar13._0_8_ = auVar2._0_8_ * *(*(arg2 + 0x10) + 8);
                    auVar13._8_8_ = auVar2._8_8_ * *(*(arg2 + 0x10) + 8);
                    auVar2 = vaddsubpd_avx(auVar18,auVar7);
                    *arg2 = auVar2;
                    auVar2 = vaddsubpd_avx(auVar22,auVar13);
                    *(arg2 + 0x10) = auVar2;
                    arg2 = arg2 + 0x20;
                    iVar3 = iVar3 + -1;
                } while (iVar3 != 0);
            }
        }
        else if ((arg1 & 7U) == 0) {
            do {
                auVar2 = *arg2;
                auVar10 = *(arg2 + 0x10);
                auVar25._0_8_ = auVar10._0_8_ * **(arg1 + 0x10);
                auVar25._8_8_ = auVar10._8_8_ * **(arg1 + 0x10);
                auVar27 = vshufpd_avx(auVar2,auVar2,1);
                auVar21._0_8_ = auVar2._0_8_ * **arg1;
                auVar21._8_8_ = auVar2._8_8_ * **arg1;
                pauVar6 = arg1 + 0x10;
                auVar2 = vshufpd_avx(auVar10,auVar10,1);
                auVar10._0_8_ = auVar27._0_8_ * *(*arg1 + 8);
                auVar10._8_8_ = auVar27._8_8_ * *(*arg1 + 8);
                arg1 = arg1 + 0x20;
                auVar16._0_8_ = auVar2._0_8_ * *(*pauVar6 + 8);
                auVar16._8_8_ = auVar2._8_8_ * *(*pauVar6 + 8);
                auVar2 = vaddsubpd_avx(auVar21,auVar10);
                *arg2 = auVar2;
                auVar2 = vaddsubpd_avx(auVar25,auVar16);
                *(arg2 + 0x10) = auVar2;
                arg2 = arg2 + 0x20;
                iVar3 = iVar3 + -1;
            } while (iVar3 != 0);
        }
        else {
            do {
                auVar2 = *arg2;
                auVar10 = *(arg2 + 0x10);
                auVar27 = *arg1;
                pauVar6 = arg1 + 0x10;
                pauVar1 = arg1 + 0x10;
                auVar17._0_8_ = auVar2._0_8_ * **arg1;
                auVar17._8_8_ = auVar2._8_8_ * **arg1;
                arg1 = arg1 + 0x20;
                auVar2 = vshufpd_avx(auVar2,auVar2,1);
                auVar11._0_8_ = auVar10._0_8_ * **pauVar1;
                auVar11._8_8_ = auVar10._8_8_ * **pauVar1;
                auVar10 = vshufpd_avx(auVar10,auVar10,1);
                auVar27 = vunpckhpd_avx(auVar27,auVar27);
                auVar26._0_8_ = auVar2._0_8_ * auVar27._0_8_;
                auVar26._8_8_ = auVar2._8_8_ * auVar27._8_8_;
                auVar2 = vunpckhpd_avx(*pauVar6,*pauVar6);
                auVar27._0_8_ = auVar10._0_8_ * auVar2._0_8_;
                auVar27._8_8_ = auVar10._8_8_ * auVar2._8_8_;
                auVar2 = vaddsubpd_avx(auVar17,auVar26);
                *arg2 = auVar2;
                auVar2 = vaddsubpd_avx(auVar11,auVar27);
                *(arg2 + 0x10) = auVar2;
                arg2 = arg2 + 0x20;
                iVar3 = iVar3 + -1;
            } while (iVar3 != 0);
        }
    }
    if ((arg3 & 1U) != 0) {
        auVar2 = *arg2;
        auVar28._0_8_ = auVar2._0_8_ * **arg1;
        auVar28._8_8_ = auVar2._8_8_ * **arg1;
        auVar2 = vshufpd_avx(auVar2,auVar2,1);
        auVar10 = vunpckhpd_avx(*arg1,*arg1);
        auVar12._0_8_ = auVar2._0_8_ * auVar10._0_8_;
        auVar12._8_8_ = auVar2._8_8_ * auVar10._8_8_;
        auVar2 = vaddsubpd_avx(auVar28,auVar12);
        *arg2 = auVar2;
    }
    return;
}

