
uint64_t method.CSfZPlane.5.virtual_248_32(int64_t arg1)

{
    uint64_t uVar1;
    int64_t in_RDX;
    
    uVar1 = fcn.180281310(arg1,in_RDX);
    if (uVar1 == 0) {
        *(arg1 + 0x128) = 1;
        *(arg1 + 300) = 1;
        fcn.1801f02c0(arg1 + -0x10,0);
        uVar1 = uVar1 & 0xffffffff;
    }
    return uVar1;
}

