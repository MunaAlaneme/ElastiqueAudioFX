
uint64_t fcn.1802a3f90(void)

{
    uint32_t uVar1;
    uint32_t uVar2;
    float fVar3;
    float fVar5;
    uchar in_XMM0 [16];
    uchar auVar4 [16];
    float fVar6;
    float fVar7;
    
    if (global.0x180327f58 < 2) {
        fVar3 = in_XMM0._0_4_;
        fVar5 = in_XMM0._4_4_;
        uVar1 = -(*0x1803f5f10 < (~*0x1803f5f00 & fVar3));
        uVar2 = -(*0x1803f5f14 < (~*0x1803f5f04 & fVar5));
        fVar6 = ((~*0x1803f5f00 & fVar3) + *0x1803f5f10) - *0x1803f5f10 | fVar3 & *0x1803f5f00;
        fVar7 = ((~*0x1803f5f04 & fVar5) + *0x1803f5f14) - *0x1803f5f14 | fVar5 & *0x1803f5f04;
        return CONCAT44(fVar5 & uVar2,fVar3 & uVar1) |
               CONCAT44(~uVar2 & fVar7 - (-(fVar5 < fVar7) & *0x1803f5f24),
                        ~uVar1 & fVar6 - (-(fVar3 < fVar6) & *0x1803f5f20));
    }
    auVar4 = roundps(in_XMM0,in_XMM0,1);
    return auVar4._0_8_;
}

