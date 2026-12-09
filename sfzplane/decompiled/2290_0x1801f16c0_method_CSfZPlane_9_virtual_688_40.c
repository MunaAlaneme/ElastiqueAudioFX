
int method.CSfZPlane.9.virtual_688_40(int64_t arg1,uint64_t arg2)

{
    int64_t *piVar1;
    int iVar2;
    uint32_t uVar3;
    
    uVar3 = arg2;
    if ((uVar3 < 0) || (7 < uVar3)) {
        return -0x7ff8ffa9;
    }
    piVar1 = arg1 + -0x1c8;
    iVar2 = (**(*piVar1 + 0x20))(piVar1,uVar3 * 0x60 + 0x1803250b8);
    if (iVar2 == 0) {
        fcn.1801f02c0(piVar1,100);
    }
    return iVar2;
}

