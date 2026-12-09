
int method.CEnumMediaTypes.virtual_16(int64_t arg1)

{
    int *piVar1;
    int iVar2;
    int iVar3;
    
    LOCK();
    piVar1 = arg1 + 0x1c;
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    iVar3 = iVar2 + -1;
    if ((iVar3 == 0) && (arg1 != 0)) {
        (**(*arg1 + 0x38))(arg1,iVar2);
    }
    return iVar3;
}

