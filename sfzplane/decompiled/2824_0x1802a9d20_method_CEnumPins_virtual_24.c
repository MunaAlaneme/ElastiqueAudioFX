
uint32_t method.CEnumPins.virtual_24(int64_t arg1,uint32_t arg2,int64_t arg3,int64_t arg4)

{
    code *pcVar1;
    int iVar2;
    uint uVar3;
    uint32_t uVar4;
    uint64_t arg2_00;
    int64_t iVar5;
    uint32_t uVar6;
    uint32_t uVar7;
    
    if (arg3 == 0) {
        return 0x80004003;
    }
    if (arg4 == 0) {
        if (1 < arg2) {
            return 0x80070057;
        }
    }
    else {
        *arg4 = 0;
    }
    uVar7 = 0;
    iVar2 = (**(**(arg1 + 0x10) + 0x28))();
    if (iVar2 == *(arg1 + 0x18)) {
        iVar2 = *(arg1 + 8);
    }
    else {
        uVar3 = (**(**(arg1 + 0x10) + 0x28))();
        *(arg1 + 0x18) = uVar3;
        uVar3 = (**(**(arg1 + 0x10) + 0x30))();
        *(arg1 + 8) = 0;
        iVar2 = 0;
        *(arg1 + 0xc) = uVar3;
    }
    uVar4 = *(arg1 + 0xc) - iVar2;
    uVar6 = arg2;
    if (uVar4 < arg2) {
        uVar6 = uVar4;
    }
    if (uVar6 == 0) {
        uVar7 = 1;
    }
    else {
        do {
            if (*(arg1 + 0xc) == *(arg1 + 8)) break;
            pcVar1 = *(**(arg1 + 0x10) + 0x38);
            *(arg1 + 8) = *(arg1 + 8) + 1;
            arg2_00 = (*pcVar1)();
            if (arg2_00 == 0) {
                return 0x80040203;
            }
            iVar5 = fcn.1802b18f0(arg1 + 0x20,arg2_00);
            if (iVar5 == 0) {
                *arg3 = arg2_00 + 0x18;
                (**(*(arg2_00 + 0x18) + 8))();
                uVar7 = uVar7 + 1;
                arg3 = arg3 + 8;
                fcn.1802b19f0(arg1 + 0x20,arg2_00);
                uVar6 = uVar6 - 1;
            }
        } while (uVar6 != 0);
        if (arg4 != 0) {
            *arg4 = uVar7;
        }
        uVar7 = arg2 != uVar7;
    }
    return uVar7;
}

