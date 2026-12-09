
void fcn.180220e00(uint64_t arg1,int64_t noname_1,int64_t arg2)

{
    float8 fVar1;
    uint in_XMM1_Da;
    uint in_XMM1_Db;
    
    if (CONCAT44(in_XMM1_Db,in_XMM1_Da) != *(arg1 + 0xd8)) {
        fVar1 = *(arg1 + 0xc0);
        *(arg1 + 0xd8) = CONCAT44(in_XMM1_Db,in_XMM1_Da);
        if (CONCAT44(in_XMM1_Db,in_XMM1_Da) <= fVar1 && fVar1 != CONCAT44(in_XMM1_Db,in_XMM1_Da)) {
            *(arg1 + 0xd8) = fVar1;
            in_XMM1_Da = SUB84(fVar1,0);
            in_XMM1_Db = fVar1 >> 0x20;
        }
        fVar1 = *(arg1 + 200);
        if (fVar1 <= CONCAT44(in_XMM1_Db,in_XMM1_Da) && CONCAT44(in_XMM1_Db,in_XMM1_Da) != fVar1) {
            *(arg1 + 0xd8) = fVar1;
        }
        if (arg2 != 0) {
            fcn.180221110(arg1);
            fcn.1802218e0(arg1,noname_1);
    //WARNING: Could not recover jumptable at 0x000180220e6c. Too many branches
    //WARNING: Treating indirect jump as call
            (*_sym.imp.USER32.dll_InvalidateRect)(*(arg1 + 0x20),0,0);
            return;
        }
    }
    return;
}

