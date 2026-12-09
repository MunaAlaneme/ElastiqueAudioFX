
void fcn.1801f63e0(int64_t arg1,ulong noname_1,int64_t arg2,int64_t arg3)

{
    int64_t *piVar1;
    double dVar2;
    uint64_t uVar3;
    int iVar4;
    float8 in_XMM1_Qa;
    float8 fVar5;
    uint32_t auStackX_20 [2];
    
    dVar2 = global.0x1802caca0;
    iVar4 = arg2;
    uVar3 = in_XMM1_Qa * global.0x1802caca0 + global.0x1802cac78;
    auStackX_20[0] = uVar3;
    if ((arg3 != '\0') && (piVar1 = *(arg1 + 0x78), piVar1 != NULL)) {
        (**(*piVar1 + 0x1f8))(piVar1,uVar3 & 0xffffffff);
        (**(**(arg1 + 0x78) + 0x1f0))(*(arg1 + 0x78),auStackX_20);
        if (50000 < auStackX_20[0]) {
            (**(**(arg1 + 0x78) + 0x1c8))(*(arg1 + 0x78),auStackX_20);
            (**(**(arg1 + 0x78) + 0x1f8))(*(arg1 + 0x78),auStackX_20[0]);
        }
        if ((uVar3 & 0xffffffff) != auStackX_20[0]) {
            iVar4 = 0;
        }
        in_XMM1_Qa = auStackX_20[0] / 100;
    }
    *(arg1 + 0xd0) = in_XMM1_Qa;
    if ((*(arg1 + 0x130) != 0) && (iVar4 != 0x7f2)) {
        fcn.180217970(*(arg1 + 0x130));
    }
    if ((*(arg1 + 0x138) != 0) && (iVar4 != 0x7f3)) {
        fVar5 = *(arg1 + 0xd0);
        if (*(arg1 + 0xa8) != 0.0) {
            fVar5 = fVar5 / (*(arg1 + 0xa8) / dVar2);
        }
        *(arg1 + 0xd8) = fVar5;
        fcn.180217970(*(arg1 + 0x138));
    }
    return;
}

