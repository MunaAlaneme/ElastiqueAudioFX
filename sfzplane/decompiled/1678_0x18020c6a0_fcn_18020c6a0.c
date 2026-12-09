
int fcn.18020c6a0(int64_t arg1,int *arg2,int64_t arg3,int64_t arg4)

{
    int iVar1;
    ulong *puVar2;
    int64_t iStackX_18;
    int64_t iStackX_20;
    
    iStackX_18 = arg3;
    iStackX_20 = arg4;
    puVar2 = fcn.18020c620();
    iVar1 = (*_sym.imp.api_ms_win_crt_stdio_l1_1_0.dll___stdio_common_vswprintf)
                      (*puVar2,arg1,0xffffffffffffffff,arg2,0,&iStackX_18);
    if (iVar1 < 0) {
        iVar1 = -1;
    }
    return iVar1;
}

