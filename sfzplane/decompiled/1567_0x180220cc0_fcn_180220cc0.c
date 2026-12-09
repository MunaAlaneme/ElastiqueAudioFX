
void fcn.180220cc0(uint64_t arg1)

{
    float8 fVar1;
    int64_t in_RDX;
    uint in_XMM1_Da;
    uint in_XMM1_Db;
    uint in_XMM2_Da;
    uint in_XMM2_Db;
    
    if (CONCAT44(in_XMM1_Db,in_XMM1_Da) != *(arg1 + 0x98)) {
        fVar1 = *(arg1 + 0xa0);
        *(arg1 + 0x98) = CONCAT44(in_XMM1_Db,in_XMM1_Da);
        if (CONCAT44(in_XMM1_Db,in_XMM1_Da) <= fVar1 && fVar1 != CONCAT44(in_XMM1_Db,in_XMM1_Da)) {
            *(arg1 + 0x98) = fVar1;
            in_XMM1_Da = SUB84(fVar1,0);
            in_XMM1_Db = fVar1 >> 0x20;
        }
        fVar1 = *(arg1 + 0xa8);
        if (fVar1 <= CONCAT44(in_XMM1_Db,in_XMM1_Da) && CONCAT44(in_XMM1_Db,in_XMM1_Da) != fVar1) {
            *(arg1 + 0x98) = fVar1;
        }
    }
    if (CONCAT44(in_XMM2_Db,in_XMM2_Da) == *(arg1 + 0xd8)) {
        return;
    }
    fVar1 = *(arg1 + 0xc0);
    *(arg1 + 0xd8) = CONCAT44(in_XMM2_Db,in_XMM2_Da);
    if (CONCAT44(in_XMM2_Db,in_XMM2_Da) <= fVar1 && fVar1 != CONCAT44(in_XMM2_Db,in_XMM2_Da)) {
        *(arg1 + 0xd8) = fVar1;
        in_XMM2_Da = SUB84(fVar1,0);
        in_XMM2_Db = fVar1 >> 0x20;
    }
    fVar1 = *(arg1 + 200);
    if (fVar1 <= CONCAT44(in_XMM2_Db,in_XMM2_Da) && CONCAT44(in_XMM2_Db,in_XMM2_Da) != fVar1) {
        *(arg1 + 0xd8) = fVar1;
    }
    fcn.180221110(arg1);
    fcn.1802218e0(arg1,in_RDX);
    //WARNING: Could not recover jumptable at 0x000180220d6a. Too many branches
    //WARNING: Treating indirect jump as call
    (*_sym.imp.USER32.dll_InvalidateRect)(*(arg1 + 0x20),0,0);
    return;
}

