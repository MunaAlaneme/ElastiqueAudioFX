
uint method.CelastiqueSOLOV3.virtual_80(int64_t arg1,int64_t arg2)

{
    int iVar1;
    
    iVar1 = (**(*arg1 + 8))(arg1,0,0,arg2);
    if (iVar1 == -1) {
        return 0xffffffff;
    }
    return *(arg1 + 0x20);
}

