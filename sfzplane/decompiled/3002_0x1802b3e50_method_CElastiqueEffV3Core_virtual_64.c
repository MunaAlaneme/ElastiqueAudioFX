
void method.CElastiqueEffV3Core.virtual_64(int64_t arg1,int64_t arg2)

{
    int iVar1;
    
    (**(*arg1 + 0x1a8))();
    iVar1 = 0;
    *(arg1 + 0x70) = *(arg1 + 0x44) + *(arg1 + 0x70);
    if (0 < *(arg1 + 0x34)) {
        do {
            fcn.1802c1360(arg1 + 0xb8,arg2,0,0);
            iVar1 = iVar1 + 1;
        } while (iVar1 < *(arg1 + 0x34));
    }
    return;
}

