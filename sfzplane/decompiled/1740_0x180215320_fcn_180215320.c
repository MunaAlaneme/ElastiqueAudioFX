
int fcn.180215320(int *arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int iVar1;
    ulong *puVar2;
    uchar uStack0000000000000028;
    
    puVar2 = fcn.18020c620();
    iVar1 = (*_sym.imp.api_ms_win_crt_stdio_l1_1_0.dll___stdio_common_vsnprintf_s)
                      (*puVar2,arg1,arg2,arg3,arg4,0,&uStack0000000000000028);
    if (iVar1 < 0) {
        iVar1 = -1;
    }
    return iVar1;
}

