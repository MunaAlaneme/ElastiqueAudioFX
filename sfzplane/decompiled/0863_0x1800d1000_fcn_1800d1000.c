
void fcn.1800d1000(int64_t arg1,int64_t arg2,int64_t arg3)

{
    bool bVar1;
    code *pcVar2;
    int64_t iVar3;
    ulong extraout_XMM0_Qa;
    ulong uVar4;
    float8 fVar5;
    float8 fVar6;
    
    fVar5 = 0.0;
    fVar6 = 0.0;
    pcVar2 = 0x1800d0f60;
    iVar3 = arg2;
    if ((arg1 & 3U) != 0) {
        pcVar2 = 0x1800d0f20;
    }
    do {
        if ((arg1 & 0xcU) == 0) goto joined_r0x0001800d1058;
        fVar5 = fVar5 + *arg1;
        arg1 = arg1 + 4;
        bVar1 = 1 < iVar3;
        iVar3 = iVar3 + -1;
    } while (bVar1);
code_r0x0001800d1080:
    *arg3 = fVar5 + fVar6;
    return;
joined_r0x0001800d1058:
    while (0x7fff < iVar3) {
        pcVar2 = (*pcVar2)();
        fVar5 = fVar5 + extraout_XMM0_Qa;
        fVar6 = fVar6 + (extraout_XMM0_Qa >> 0x20);
        iVar3 = iVar3 + -0x8000;
    }
    if (-0x8001 < iVar3 + -0x8000) {
        uVar4 = (*pcVar2)(iVar3);
        fVar5 = fVar5 + uVar4;
        fVar6 = fVar6 + (uVar4 >> 0x20);
    }
    goto code_r0x0001800d1080;
}

