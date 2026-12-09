
int fcn.1802241d0(int64_t arg1,int64_t arg2,int64_t arg3,int arg4)

{
    int iVar1;
    ulong *puVar2;
    uint in_R9;
    ulong uStackX_20;
    
    uStackX_20 = CONCAT44(in_R9,arg4);
    puVar2 = fcn.18020c620();
    iVar1 = (*_sym.imp.api_ms_win_crt_stdio_l1_1_0.dll___stdio_common_vswprintf_s)
                      (*puVar2,arg1,arg2,arg3,0,&uStackX_20);
    if (iVar1 < 0) {
        iVar1 = -1;
    }
    return iVar1;
}

