
ulong method.CTransformOutputPin.virtual_80(int64_t arg1,int64_t arg2)

{
    int64_t *piVar1;
    ulong uVar2;
    
    piVar1 = *(arg1 + 0xe8);
    if (*(piVar1[0x1b] + 0x30) == 0) {
        return 0x8000ffff;
    }
    uVar2 = (**(*piVar1 + 0x90))(piVar1,1,arg2);
    if (-1 < uVar2) {
        uVar2 = fcn.1802aa690(arg1,arg2);
    }
    return uVar2;
}

