
ulong method.CSfZPlanePropPage.virtual_112(uint64_t arg1,int64_t arg2)

{
    int iVar1;
    
    if (arg2 == 0) {
        return 0x80004003;
    }
    if (*(arg1 + 0x78) != 0) {
        (**(*arg1 + 0x78))();
    }
    *(arg1 + 0x80) = arg2;
    iVar1 = (***arg2)(arg2,0x1803253b8,arg1 + 0x78);
    if (iVar1 < 0) {
        return 0x80004002;
    }
    if (*(arg1 + 0x28) != 0) {
        (**(**(arg1 + 0x78) + 0x30))(*(arg1 + 0x78),*(arg1 + 0x28),0x7fbc);
        (**(*arg1 + 0xa8))(arg1,0);
    }
    return 0;
}

