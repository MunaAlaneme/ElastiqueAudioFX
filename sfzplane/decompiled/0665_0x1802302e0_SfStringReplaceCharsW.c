
int64_t sym.sfzplane_x64.dll_SfStringReplaceCharsW(int64_t arg1,uint64_t arg2,int64_t arg3)

{
    int16_t iVar1;
    int16_t *piVar2;
    int16_t *piVar3;
    
    iVar1 = *arg1;
    piVar2 = arg1;
    while (iVar1 != 0) {
        piVar3 = piVar2 + 1;
        if (iVar1 == 0) {
            piVar3 = piVar2;
        }
        if (arg2 == iVar1) {
            *piVar2 = arg3;
        }
        piVar2 = piVar3;
        iVar1 = *piVar3;
    }
    return piVar2 - arg1 >> 1;
}

