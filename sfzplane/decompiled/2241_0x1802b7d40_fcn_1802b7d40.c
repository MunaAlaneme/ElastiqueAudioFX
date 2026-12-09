
ulong fcn.1802b7d40(int64_t arg1,ulong noname_1,ulong noname_2,int64_t arg2)

{
    uint32_t uVar1;
    ulong uVar2;
    uint64_t uVar3;
    
    (**(*arg1 + 0x28))();
    uVar1 = (**(*arg1 + 0x38))(arg1);
    if (0 < uVar1) {
        uVar3 = uVar1;
        do {
            (**(*arg1 + 0x20))(arg1);
            uVar3 = uVar3 - 1;
        } while (uVar3 != 0);
    }
    if (arg2 == 0) {
        return 0;
    }
    //WARNING: Could not recover jumptable at 0x0001802b7d9c. Too many branches
    //WARNING: Treating indirect jump as call
    uVar2 = (**(*arg1 + 0x30))(arg1,arg2);
    return uVar2;
}

