
int64_t fcn.1801fcfb0(int64_t arg1)

{
    char cVar1;
    int64_t iVar2;
    int64_t *piVar3;
    int64_t *piVar4;
    int64_t iVar5;
    
    iVar2 = *arg1;
    piVar3 = *(iVar2 + 0x10);
    if (*(piVar3 + 0x19) == '\0') {
        cVar1 = *(*piVar3 + 0x19);
        piVar4 = *piVar3;
        while (cVar1 == '\0') {
            cVar1 = *(*piVar4 + 0x19);
            piVar3 = piVar4;
            piVar4 = *piVar4;
        }
        *arg1 = piVar3;
        return arg1;
    }
    cVar1 = *(*(iVar2 + 8) + 0x19);
    iVar5 = *(iVar2 + 8);
    while ((cVar1 == '\0' && (iVar2 == *(iVar5 + 0x10)))) {
        *arg1 = iVar5;
        cVar1 = *(*(iVar5 + 8) + 0x19);
        iVar2 = iVar5;
        iVar5 = *(iVar5 + 8);
    }
    *arg1 = iVar5;
    return arg1;
}

