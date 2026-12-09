
void fcn.180287490(int64_t arg1)

{
    int iVar1;
    float *pfVar2;
    int iVar3;
    ulong *puVar4;
    
    iVar3 = 0;
    iVar1 = 0;
    if (0 < *(arg1 + 0xd4)) {
        pfVar2 = arg1 + 0x14;
        do {
            iVar1 = iVar1 + 1;
            *pfVar2 = *(arg1 + 0xec);
            pfVar2 = pfVar2 + 1;
        } while (iVar1 < *(arg1 + 0xd4));
    }
    iVar1 = *(arg1 + 0xe4);
    *(arg1 + 0xd8) = iVar1 >> 1;
    *(arg1 + 0xdc) = iVar1 >> 1;
    *(arg1 + 0x10) = 0x3f800000;
    *(arg1 + 0xf4) = 0xffffffff;
    *(arg1 + 0x5a0) = 0;
    *(arg1 + 0x5a4) = 0x3f800000;
    if (0 < *(arg1 + 0xd4)) {
        puVar4 = arg1 + 0x280;
        do {
            (*global.0x18033d3b8)(puVar4[-0x30],*(arg1 + 0xe4) >> 1);
            (*global.0x18033d3b8)(*puVar4,*(arg1 + 0xe4) >> 1);
            (*global.0x18033d3b8)(puVar4[0x30],*(arg1 + 0xe4) >> 1);
            iVar3 = iVar3 + 1;
            puVar4 = puVar4 + 1;
        } while (iVar3 < *(arg1 + 0xd4));
        iVar1 = *(arg1 + 0xe4);
    }
    //WARNING: Could not recover jumptable at 0x000180287585. Too many branches
    //WARNING: Treating indirect jump as call
    (*global.0x18033d3b8)(*(arg1 + 0x580),iVar1);
    return;
}

