
ulong method.CSfButtonControl.virtual_248(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int64_t *piVar1;
    uint32_t uVar2;
    int64_t iVar3;
    int iVar4;
    float8 fVar5;
    
    iVar4 = arg2;
    if (iVar4 == 0x8064) {
        fcn.180218120(arg1,arg3 & 0xffffffff,arg4 != 0);
    }
    if ((arg4 == 1000) && (piVar1 = *(arg1 + 0x108), piVar1 != NULL)) {
        if (iVar4 == 0x8065) {
            iVar4 = *(arg1 + 0x8c);
            if (iVar4 == 1) {
                uVar2 = (**(*piVar1 + 0x118))();
                fcn.180217a40(arg1,uVar2);
                fcn.180211a10(arg1);
                return 0;
            }
            if (iVar4 == 2) {
                (**(*piVar1 + 0x110))();
                fcn.180217970(arg1);
                fcn.180211a10(arg1);
                return 0;
            }
            if (iVar4 == 3) {
                fVar5 = (**(*piVar1 + 0x110))();
                iVar3 = 0;
                fVar5 = fVar5 + global.0x1802cac78;
                if ((global.0x1802cb058 <= fVar5) && (fVar5 = fVar5 - global.0x1802cb058, fVar5 < global.0x1802cb058))
                {
                    iVar3 = -0x8000000000000000;
                }
                fcn.180217b00(arg1,fVar5 + iVar3);
                fcn.180211a10(arg1);
                return 0;
            }
        }
        else if (iVar4 == 0x8069) {
            fcn.180217da0(arg1);
        }
    }
    return 0;
}

