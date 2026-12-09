
void fcn.180220e80(uint64_t arg1,int64_t noname_1,uint64_t arg2)

{
    float8 fVar1;
    int iVar2;
    uint in_XMM1_Da;
    uint in_XMM1_Db;
    
    if (*(arg1 + 0x22c) == 0) {
        return;
    }
    iVar2 = arg2;
    if (iVar2 == -2) {
        *(arg1 + 0xe8) = 0;
    }
    else if (iVar2 == -1) {
        *(arg1 + 0xe8) = 1;
    }
    else {
        fVar1 = *(arg1 + 0xc0);
        *(arg1 + 0xe0) = CONCAT44(in_XMM1_Db,in_XMM1_Da);
        if (CONCAT44(in_XMM1_Db,in_XMM1_Da) <= fVar1 && fVar1 != CONCAT44(in_XMM1_Db,in_XMM1_Da)) {
            *(arg1 + 0xe0) = fVar1;
            in_XMM1_Da = SUB84(fVar1,0);
            in_XMM1_Db = fVar1 >> 0x20;
        }
        fVar1 = *(arg1 + 200);
        if (fVar1 <= CONCAT44(in_XMM1_Db,in_XMM1_Da) && CONCAT44(in_XMM1_Db,in_XMM1_Da) != fVar1) {
            *(arg1 + 0xe0) = fVar1;
        }
        if (iVar2 == 0) {
            return;
        }
    }
    fcn.180221110(arg1);
    fcn.1802218e0(arg1,noname_1);
    //WARNING: Could not recover jumptable at 0x000180220f11. Too many branches
    //WARNING: Treating indirect jump as call
    (*_sym.imp.USER32.dll_InvalidateRect)(*(arg1 + 0x20),0,0);
    return;
}

