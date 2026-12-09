
void method.CSfMenuButtonControl.virtual_112(int64_t arg1,ulong noname_1,int64_t arg2)

{
    int iVar1;
    int iVar2;
    
    *(arg1 + 0x150) = *(arg1 + 0x150) + arg2;
    iVar2 = *(arg1 + 0x150);
    while (0x77 < iVar2) {
        iVar2 = *(arg1 + 0x140) - *(arg1 + 0x138) >> 4;
        if (iVar2 != 0) {
            iVar1 = fcn.180212310(*(arg1 + 0x98));
            if ((-1 < iVar1 + -1) && (iVar1 + -1 < iVar2)) {
                (**(*arg1 + 0x110))(arg1);
                fcn.180211a10(arg1);
            }
        }
        iVar2 = *(arg1 + 0x150) + -0x78;
        *(arg1 + 0x150) = iVar2;
    }
    while (iVar2 < -0x77) {
        iVar2 = *(arg1 + 0x140) - *(arg1 + 0x138) >> 4;
        if (iVar2 != 0) {
            iVar1 = fcn.180212310(*(arg1 + 0x98));
            if ((-1 < iVar1 + 1) && (iVar1 + 1 < iVar2)) {
                (**(*arg1 + 0x110))(arg1);
                fcn.180211a10(arg1);
            }
        }
        *(arg1 + 0x150) = *(arg1 + 0x150) + 0x78;
        iVar2 = *(arg1 + 0x150);
    }
    return;
}

