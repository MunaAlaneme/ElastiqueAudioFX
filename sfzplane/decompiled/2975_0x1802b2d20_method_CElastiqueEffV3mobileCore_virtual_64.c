
void method.CElastiqueEffV3mobileCore.virtual_64(int64_t arg1,int64_t arg2)

{
    uint32_t uVar1;
    
    (**(*arg1 + 0x1a8))();
    uVar1 = 0;
    *(arg1 + 0x70) = *(arg1 + 0x44) + *(arg1 + 0x70);
    if (0 < *(arg1 + 0x34)) {
        do {
            fcn.1802bbb50(arg1 + 0xb8,arg2,0,~uVar1);
            uVar1 = uVar1 + 1;
        } while (uVar1 < *(arg1 + 0x34));
    }
    return;
}

