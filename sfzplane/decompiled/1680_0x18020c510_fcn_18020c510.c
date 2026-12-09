
int fcn.18020c510(int *arg1,int64_t arg2,int64_t arg3,int *arg4)

{
    uint64_t uVar1;
    int iVar2;
    uint64_t *puVar3;
    int iVar4;
    int *piStackX_20;
    
    iVar4 = 0;
    iVar2 = 0;
    if (0x7ffffffe < arg2 - 1U) {
        iVar2 = -0x7ff8ffa9;
    }
    if (iVar2 < 0) {
        if (arg2 != 0) {
            *arg1 = 0;
        }
        return iVar2;
    }
    uVar1 = arg2 - 1;
    piStackX_20 = arg4;
    puVar3 = fcn.18020c620();
    iVar2 = (*_sym.imp.api_ms_win_crt_stdio_l1_1_0.dll___stdio_common_vswprintf)
                      (*puVar3 | 1,arg1,uVar1,arg3,0,&piStackX_20);
    if (iVar2 < 0) {
        iVar2 = -1;
    }
    if ((iVar2 < 0) || (uVar1 < iVar2)) {
        *(arg1 + uVar1 * 2) = 0;
        iVar4 = -0x7ff8ff86;
    }
    else if (iVar2 == uVar1) {
        *(arg1 + uVar1 * 2) = 0;
        return 0;
    }
    return iVar4;
}

