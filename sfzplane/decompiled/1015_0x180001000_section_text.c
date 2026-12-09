
ulong section..text(int64_t arg1,int64_t arg2)

{
    int64_t iVar1;
    int iVar2;
    ulong uStack_18;
    
    //[00] -r-x section size 2912256 named .text
    iVar2 = fcn.180006888(&uStack_18);
    if (iVar2 == 0) {
        return 0x24;
    }
    if (arg1 == 0) {
        return 0xfffffff8;
    }
    iVar1 = *arg1;
    *arg1 = uStack_18;
    if (arg2 != 0) {
        if (iVar1 == 0x616f666e69746567) {
            fcn.180006990(arg2,*arg2,*(arg2 + 8));
        }
        else {
            fcn.180006990(arg2,1,0);
        }
    }
    return 0;
}

