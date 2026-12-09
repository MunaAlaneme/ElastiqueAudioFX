
ulong method.CSfZPlane.3.virtual_232_40(int64_t arg1,int64_t arg2,uint64_t arg3)

{
    ulong uVar1;
    ulong *puVar2;
    
    if (arg3 == 0) {
        puVar2 = *(arg1 + 0x170);
    }
    else {
        if (arg3 != 1) {
            return 0x80040209;
        }
        puVar2 = *(arg1 + 0x178);
    }
    if (puVar2 == NULL) {
        return 0x80040209;
    }
    uVar1 = puVar2[1];
    *arg2 = *puVar2;
    *(arg2 + 8) = uVar1;
    *(arg2 + 0x10) = *(puVar2 + 2);
    return 0;
}

