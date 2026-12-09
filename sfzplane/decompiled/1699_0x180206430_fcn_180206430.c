
int64_t fcn.180206430(int64_t arg1,void *s2,int64_t arg3)

{
    int64_t iVar1;
    int64_t iVar2;
    
    iVar1 = *(arg1 + 0x10);
    if (*(arg1 + 0x18) - iVar1 < arg3) {
        iVar1 = fcn.180204790(arg1,arg3,0,s2);
        return iVar1;
    }
    *(arg1 + 0x10) = iVar1 + arg3;
    iVar2 = arg1;
    if (7 < *(arg1 + 0x18)) {
        iVar2 = *arg1;
    }
    sub.VCRUNTIME140.dll_memmove(iVar2 + iVar1 * 2,s2,arg3 * 2);
    *(iVar2 + (iVar1 + arg3) * 2) = 0;
    return arg1;
}

