
int64_t sym.sfzplane_x64.dll_SfGetFileNamePtrW(int64_t arg1)

{
    int16_t iVar1;
    int64_t iVar2;
    
    iVar1 = *arg1;
    if (iVar1 == 0) {
        return arg1;
    }
    iVar2 = arg1;
    do {
        if ((iVar1 == 0x3a) || (iVar1 == 0x5c)) {
            iVar2 = arg1 + 2;
        }
        iVar1 = *(arg1 + 2);
        arg1 = arg1 + 2;
    } while (iVar1 != 0);
    return iVar2;
}

