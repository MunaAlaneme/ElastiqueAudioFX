
int method.CEnumMediaTypes.virtual_8(int64_t arg1)

{
    int *piVar1;
    int iVar2;
    
    LOCK();
    piVar1 = arg1 + 0x1c;
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + 1;
    UNLOCK();
    return iVar2 + 1;
}

