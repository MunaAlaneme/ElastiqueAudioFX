
ulong fcn.1802b1a80(int64_t arg1,int64_t arg2)

{
    ulong uVar1;
    ulong uVar2;
    ulong *puVar3;
    
    arg2 = *arg2;
    do {
        if (arg2 == 0) {
            return 1;
        }
        puVar3 = *(arg1 + 0x20);
        uVar1 = *(arg2 + 0x10);
        arg2 = *(arg2 + 8);
        if (puVar3 == NULL) {
code_r0x0001802b1ac2:
            puVar3 = fcn.1801f1ce0(0x18);
            if (puVar3 == NULL) {
                return 0;
            }
        }
        else {
            uVar2 = puVar3[1];
            *(arg1 + 0x1c) = *(arg1 + 0x1c) + -1;
            *(arg1 + 0x20) = uVar2;
            if (puVar3 == NULL) goto code_r0x0001802b1ac2;
        }
        puVar3[2] = uVar1;
        puVar3[1] = 0;
        *puVar3 = *(arg1 + 8);
        if (*(arg1 + 8) == 0) {
            *arg1 = puVar3;
        }
        else {
            *(*(arg1 + 8) + 8) = puVar3;
        }
        *(arg1 + 0x10) = *(arg1 + 0x10) + 1;
        *(arg1 + 8) = puVar3;
    } while( true );
}

