
int method.CClassFactory.virtual_24(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int64_t *piVar1;
    int aiStackX_20 [2];
    
    if (arg4 == 0) {
        return -0x7fffbffd;
    }
    if ((arg2 != 0) && ((*arg3 != global.0x1802ddca8 || (*(arg3 + 8) != global.0x1802ddcb0)))) {
        return -0x7fffbffe;
    }
    aiStackX_20[0] = 0;
    piVar1 = (**(*(arg1 + 8) + 0x10))(arg2,aiStackX_20);
    if (piVar1 == NULL) {
        if (-1 < aiStackX_20[0]) {
            aiStackX_20[0] = -0x7ff8fff2;
        }
        return aiStackX_20[0];
    }
    if (aiStackX_20[0] < 0) {
        (**(*piVar1 + 0x18))(piVar1,1);
        return aiStackX_20[0];
    }
    (**(*piVar1 + 8))(piVar1);
    aiStackX_20[0] = (***piVar1)(piVar1,arg3,arg4);
    (**(*piVar1 + 0x10))(piVar1);
    return aiStackX_20[0];
}

