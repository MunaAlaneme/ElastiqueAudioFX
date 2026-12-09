
int fcn.180205a00(int64_t arg1,uint64_t arg2,int64_t arg3,int64_t arg4)

{
    int iVar1;
    int iVar2;
    
    if (*arg2 == 0) {
        *arg1 = 0;
        iVar1 = 1;
    }
    else {
        iVar1 = (*_sym.imp.KERNEL32.dll_WideCharToMultiByte)(arg4 & 0xffffffff,0,arg2,0xffffffff,arg1,arg3,0,0);
    }
    *(arg3 + -1 + arg1) = 0;
    iVar2 = iVar1 + -1;
    if (iVar1 < 1) {
        iVar2 = 0;
    }
    return iVar2;
}

