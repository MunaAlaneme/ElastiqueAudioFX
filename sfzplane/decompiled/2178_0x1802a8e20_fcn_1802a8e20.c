
uint64_t fcn.1802a8e20(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int iVar1;
    uint32_t uVar2;
    uint64_t uVar3;
    uint32_t uVar4;
    uint auStackX_20 [2];
    uint64_t auStack_38 [2];
    
    uVar3 = (**(*arg4 + 0x28))(arg4);
    if (uVar3 < 0) {
        return uVar3;
    }
    auStack_38[0] = 0;
    uVar4 = 0;
    auStackX_20[0] = 0;
    iVar1 = (**(*arg4 + 0x18))(arg4,1,auStack_38,auStackX_20);
    if (iVar1 == 0) {
        do {
            if ((arg3 == 0) || (iVar1 = fcn.1802a79e0(auStack_38[0],arg3), iVar1 != 0)) {
                uVar3 = auStack_38[0];
                uVar2 = (**(*arg1 + 0x50))(arg1,arg2);
                if (uVar2 < 0) {
                    (**(*arg1 + 0x58))();
                }
                else {
                    uVar2 = (**(*arg1 + 0x40))(arg1,uVar3);
                    if (uVar2 == 0) {
                        *(arg1 + 0x30) = arg2;
                        (**(*arg2 + 8))(arg2);
                        uVar2 = (**(*arg1 + 0x48))(arg1,uVar3);
                        if ((-1 < uVar2) && (uVar2 = (**(*arg2 + 0x20))(arg2,arg1 + 0x18,uVar3), -1 < uVar2)) {
                            uVar2 = (**(*arg1 + 0x60))(arg1,arg2);
                            if (-1 < uVar2) goto code_r0x0001802a8f64;
                            (**(*arg2 + 0x28))(arg2);
                        }
                    }
                    else if (((-1 < uVar2) || (uVar2 == 0x80004005)) || (uVar2 == 0x80070057)) {
                        uVar2 = 0x8004022a;
                    }
                    (**(*arg1 + 0x58))(arg1);
                    if (*(arg1 + 0x30) != NULL) {
                        (**(**(arg1 + 0x30) + 0x10))();
                        *(arg1 + 0x30) = 0;
                    }
                }
code_r0x0001802a8f64:
                if (((uVar2 < 0) && (-1 < uVar4)) &&
                   ((uVar2 != 0x80004005 && ((uVar2 != 0x80070057 && (uVar2 != 0x8004022a)))))) {
                    uVar4 = uVar2;
                }
            }
            else {
                uVar2 = 0x80040207;
            }
            fcn.1802a7ad0(auStack_38[0]);
            if (uVar2 == 0) {
                return 0;
            }
            iVar1 = (**(*arg4 + 0x18))(arg4,1,auStack_38,auStackX_20);
        } while (iVar1 == 0);
        if (uVar4 != 0) goto code_r0x0001802a8fbf;
    }
    uVar4 = 0x80040207;
code_r0x0001802a8fbf:
    return uVar4;
}

