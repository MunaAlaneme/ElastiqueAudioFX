
ulong method.CResampleInt.virtual_56(int64_t arg1,int64_t arg2,int64_t arg3)

{
    float fVar1;
    ushort uVar2;
    int iVar3;
    int64_t noname_1;
    int iVar4;
    int64_t iVar5;
    float fVar6;
    ulong extraout_XMM0_Qb;
    uchar auVar7 [16];
    uchar auVar8 [16];
    
    fVar1 = global.0x1802e4758;
    iVar4 = 1;
    iVar3 = arg2;
    **(arg1 + 0x70) = *(arg1 + 0x44) * global.0x1802e4758;
    if (1 < iVar3) {
        noname_1 = arg2;
        iVar5 = 2;
        do {
            fVar6 = fcn.1802943b0(arg1);
            auVar7._0_8_ = fcn.180294400(arg1,noname_1,arg2 & 0xffffffff);
            auVar7._8_8_ = extraout_XMM0_Qb;
            auVar8._4_12_ = auVar7._4_12_;
            auVar8._0_4_ = auVar7._0_8_ * fVar6 * fVar1;
            uVar2 = (*_sym.imp.api_ms_win_crt_math_l1_1_0.dll_lrintf)(auVar8._0_8_);
            iVar4 = iVar4 + 1;
            *(iVar5 + *(arg1 + 0x70)) = uVar2;
            *(iVar5 + -2 + *(arg1 + 0x78)) = *(iVar5 + *(arg1 + 0x70)) - *(iVar5 + -2 + *(arg1 + 0x70));
            iVar5 = iVar5 + 2;
        } while (iVar4 < iVar3);
    }
    *(*(arg1 + 0x78) + -2 + iVar3 * 2) = 0;
    return 0;
}

