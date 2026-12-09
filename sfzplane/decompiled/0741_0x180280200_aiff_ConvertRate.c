
int64_t sym.sfzplane_x64.dll_aiff_ConvertRate(int64_t arg1,uint64_t *arg2)

{
    uint16_t uVar1;
    uint64_t uVar2;
    int iVar3;
    uint16_t uVar4;
    float8 fVar5;
    uint uVar6;
    uchar auVar7 [16];
    
    if (arg1 < 0) {
        return 0xac44;
    }
    uVar2 = 3;
    uVar4 = (arg1 & 0x7fff) + 0xc001;
    auVar7 = ZEXT816(0);
    iVar3 = 1;
    do {
        uVar1 = *(arg2 + uVar2 * 2);
        if (uVar2 == 0) {
            auVar7._0_8_ = ((uVar1 & 0x7fff) + auVar7._0_8_) * global.0x1802cf800;
        }
        else {
            auVar7._0_8_ = (uVar1 + auVar7._0_8_) * global.0x1802dd210;
        }
        uVar1 = *(arg2 + uVar2 * 2 + -2);
        if (iVar3 == -1) {
            auVar7._0_8_ = ((uVar1 & 0x7fff) + auVar7._0_8_) * global.0x1802cf800;
        }
        else {
            auVar7._0_8_ = (uVar1 + auVar7._0_8_) * global.0x1802dd210;
        }
        uVar1 = *(arg2 + uVar2 * 2 + -4);
        if (iVar3 == 0) {
            auVar7._0_8_ = ((uVar1 & 0x7fff) + auVar7._0_8_) * global.0x1802cf800;
        }
        else {
            auVar7._0_8_ = (uVar1 + auVar7._0_8_) * global.0x1802dd210;
        }
        uVar1 = *(arg2 + uVar2 * 2 + -6);
        if (iVar3 == 1) {
            auVar7._0_8_ = ((uVar1 & 0x7fff) + auVar7._0_8_) * global.0x1802cf800;
        }
        else {
            auVar7._0_8_ = (uVar1 + auVar7._0_8_) * global.0x1802dd210;
        }
        auVar7._8_8_ = 0;
        iVar3 = iVar3 + -4;
        uVar2 = uVar2 - 4;
    } while (uVar2 < 0x8000000000000000);
    if (*arg2 < 0) {
        auVar7._0_8_ = auVar7._0_8_ + global.0x1802cb000;
        auVar7._8_8_ = 0;
    }
    iVar3 = 0;
    if (7 < uVar4) {
        do {
            if (global.0x1802dd220 < auVar7._0_8_) goto code_r0x0001802803e2;
            fVar5 = auVar7._0_8_ + auVar7._0_8_;
            uVar6 = auVar7._8_4_;
            auVar7._0_8_ = fVar5;
            if ((((global.0x1802dd220 < fVar5) || (auVar7._0_8_ = fVar5 + fVar5, global.0x1802dd220 < auVar7._0_8_)) ||
                (auVar7._0_8_ = auVar7._0_8_ + auVar7._0_8_, global.0x1802dd220 < auVar7._0_8_)) ||
               (((auVar7._0_8_ = auVar7._0_8_ + auVar7._0_8_, global.0x1802dd220 < auVar7._0_8_ ||
                 (auVar7._0_8_ = auVar7._0_8_ + auVar7._0_8_, global.0x1802dd220 < auVar7._0_8_)) ||
                ((auVar7._0_8_ = auVar7._0_8_ + auVar7._0_8_, global.0x1802dd220 < auVar7._0_8_ ||
                 (auVar7._0_8_ = auVar7._0_8_ + auVar7._0_8_, global.0x1802dd220 < auVar7._0_8_))))))
            goto code_r0x0001802803e2;
            iVar3 = iVar3 + 8;
            auVar7._8_4_ = uVar6;
            auVar7._0_8_ = auVar7._0_8_ + auVar7._0_8_;
        } while (iVar3 < uVar4 - 7);
    }
    if (iVar3 < uVar4) {
        do {
            if (global.0x1802dd220 < auVar7._0_8_) break;
            iVar3 = iVar3 + 1;
            auVar7._0_8_ = auVar7._0_8_ + auVar7._0_8_;
        } while (iVar3 < uVar4);
    }
code_r0x0001802803e2:
    return auVar7._0_8_;
}

