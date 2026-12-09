
uint64_t fcn.1802a8d30(int64_t arg1,int64_t arg2,int64_t arg3)

{
    uint32_t uVar1;
    uint64_t uVar2;
    uint64_t uVar3;
    
    uVar1 = (**(*arg1 + 0x50))();
    uVar3 = uVar1;
    if (uVar1 < 0) {
        (**(*arg1 + 0x58))();
    }
    else {
        uVar1 = (**(*arg1 + 0x40))(arg1,arg3);
        uVar3 = uVar1;
        if (uVar1 == 0) {
            *(arg1 + 0x30) = arg2;
            (**(*arg2 + 8))(arg2);
            uVar1 = (**(*arg1 + 0x48))(arg1,arg3);
            uVar3 = uVar1;
            if (-1 < uVar1) {
                uVar1 = (**(*arg2 + 0x20))(arg2,arg1 + 0x18,arg3);
                uVar3 = uVar1;
                if (-1 < uVar1) {
                    uVar2 = (**(*arg1 + 0x60))(arg1,arg2);
                    uVar3 = uVar2 & 0xffffffff;
                    if (-1 < uVar2) {
                        return uVar2;
                    }
                    (**(*arg2 + 0x28))(arg2);
                }
            }
        }
        else if (((-1 < uVar1) || (uVar1 == 0x80004005)) || (uVar1 == 0x80070057)) {
            uVar3 = 0x8004022a;
        }
        (**(*arg1 + 0x58))(arg1);
        if (*(arg1 + 0x30) != NULL) {
            (**(**(arg1 + 0x30) + 0x10))();
            *(arg1 + 0x30) = 0;
        }
    }
    return uVar3;
}

