
int fcn.1802aa690(int64_t arg1,int64_t arg2)

{
    int iVar1;
    int iVar2;
    int aiStackX_8 [2];
    
    (**(*arg2 + 0x48))(arg2,aiStackX_8);
    if (aiStackX_8[0] == *(arg1 + 0x38)) {
        return -0x7ffbfdf8;
    }
    iVar1 = (***arg2)(arg2,&global.0x1802e1478,arg1 + 0xe0);
    iVar2 = 0;
    if (iVar1 < 0) {
        iVar2 = iVar1;
    }
    return iVar2;
}

