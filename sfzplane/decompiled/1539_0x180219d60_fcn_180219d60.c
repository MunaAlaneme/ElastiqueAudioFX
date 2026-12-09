
void fcn.180219d60(void)

{
    ulong *puVar1;
    int64_t *piVar2;
    
    piVar2 = 0x180325c38;
    do {
        puVar1 = piVar2[-1];
        if (puVar1 != NULL) {
            (***puVar1)(puVar1,1);
        }
        puVar1 = *piVar2;
        if (puVar1 != NULL) {
            (***puVar1)(puVar1,1);
        }
        puVar1 = piVar2[1];
        if (puVar1 != NULL) {
            (***puVar1)(puVar1,1);
        }
        puVar1 = piVar2[2];
        if (puVar1 != NULL) {
            (***puVar1)(puVar1,1);
        }
        puVar1 = piVar2[3];
        if (puVar1 != NULL) {
            (***puVar1)(puVar1,1);
        }
        puVar1 = piVar2[4];
        if (puVar1 != NULL) {
            (***puVar1)(puVar1,1);
        }
        piVar2[-1] = 0;
        *piVar2 = 0;
        piVar2[1] = 0;
        piVar2[2] = 0;
        piVar2[3] = 0;
        piVar2[4] = 0;
        piVar2 = piVar2 + 0xc;
    } while (piVar2 < 0x180325f98);
    return;
}

