
uchar method.CElastiqueEffV3mobileCore.virtual_376(int64_t arg1,int64_t arg2)

{
    char cVar1;
    int iVar2;
    int iVar3;
    
    iVar2 = (**(*arg1 + 0x120))();
    iVar3 = (**(*arg1 + 0x128))(arg1);
    if ((arg2 + iVar2) % iVar3 != 0) {
        cVar1 = (**(*arg1 + 0x130))(arg1);
        if (cVar1 == '\0') {
            return 0;
        }
    }
    return 1;
}

