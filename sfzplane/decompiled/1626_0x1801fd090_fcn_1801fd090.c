
int64_t fcn.1801fd090(int64_t arg1)

{
    char cVar1;
    int64_t iVar2;
    int64_t iVar3;
    int64_t *piVar4;
    int64_t *piVar5;
    int64_t *piVar6;
    
    piVar6 = *arg1;
    if (*(piVar6 + 0x19) != '\0') {
        *arg1 = piVar6[2];
        return arg1;
    }
    iVar2 = *piVar6;
    if (*(iVar2 + 0x19) == '\0') {
        cVar1 = *(*(iVar2 + 0x10) + 0x19);
        iVar3 = *(iVar2 + 0x10);
        while (cVar1 == '\0') {
            cVar1 = *(*(iVar3 + 0x10) + 0x19);
            iVar2 = iVar3;
            iVar3 = *(iVar3 + 0x10);
        }
        *arg1 = iVar2;
    }
    else {
        piVar5 = piVar6[1];
        if (*(piVar5 + 0x19) == '\0') {
            do {
                piVar4 = piVar5;
                piVar5 = piVar4;
                if (piVar6 != *piVar4) break;
                *arg1 = piVar4;
                piVar5 = piVar4[1];
                piVar6 = piVar4;
            } while (*(piVar5 + 0x19) == '\0');
        }
        if (*(piVar6 + 0x19) == '\0') {
            *arg1 = piVar5;
            return arg1;
        }
    }
    return arg1;
}

