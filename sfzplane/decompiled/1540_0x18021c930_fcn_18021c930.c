
void fcn.18021c930(void)

{
    ulong *puVar1;
    int64_t *piVar2;
    int64_t iVar3;
    
    piVar2 = 0x180325fa0;
    iVar3 = 3;
    do {
        puVar1 = piVar2[-1];
        if (puVar1 != NULL) {
            (***puVar1)(puVar1,1);
            puVar1 = *piVar2;
            if (puVar1 != NULL) {
                (***puVar1)(puVar1,1);
            }
            piVar2[-1] = 0;
            *piVar2 = 0;
        }
        piVar2 = piVar2 + 9;
        iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    return;
}

