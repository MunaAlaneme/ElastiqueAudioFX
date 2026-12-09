
ulong fcn.180026d54(ulong noname_0,int64_t arg1)

{
    uint64_t in_R8;
    float8 fVar1;
    
    fVar1 = fcn.1800bdc6c(noname_0,arg1 & 0xffffffff,in_R8);
    fVar1 = fVar1 / arg1;
    return CONCAT44(fVar1 >> 0x20,fVar1);
}

