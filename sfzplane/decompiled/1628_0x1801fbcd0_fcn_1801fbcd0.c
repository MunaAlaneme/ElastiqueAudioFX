
int64_t fcn.1801fbcd0(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    ulong *puVar1;
    ulong *extraout_RAX;
    ulong *extraout_RAX_00;
    ulong *puVar2;
    bool bVar3;
    unkbyte7 Var4;
    ulong *puVar5;
    int64_t in_stack_00000028;
    uchar auStack_18 [8];
    ulong uStack_10;
    
    Var4 = arg3 >> 8;
    puVar1 = *arg1;
    bVar3 = true;
    puVar5 = puVar1;
    puVar2 = puVar1[1];
    while (*(puVar2 + 0x19) == '\0') {
        if (arg3 == '\0') {
            bVar3 = *arg4 < *(puVar2 + 0x1c);
        }
        else {
            bVar3 = *arg4 <= *(puVar2 + 0x1c);
        }
        puVar5 = puVar2;
        if (bVar3 == false) {
            puVar2 = puVar2[2];
        }
        else {
            puVar2 = *puVar2;
        }
    }
    puVar2 = puVar5;
    if (bVar3 != false) {
        if (puVar5 == *puVar1) {
            fcn.1801fb860(arg1,auStack_18,CONCAT71(Var4,1),puVar5);
            *arg2 = *extraout_RAX;
            *(arg2 + 8) = 1;
            return arg2;
        }
        if (*(puVar5 + 0x19) == '\0') {
            if (*(*puVar5 + 0x19) != '\0') {
                while ((puVar1 = puVar2[1], *(puVar1 + 0x19) == '\0' && (puVar2 == *puVar1))) {
                    puVar2 = puVar1;
                }
                if (*(puVar2 + 0x19) == '\0') {
                    puVar2 = puVar1;
                }
                goto code_r0x0001801fbd86;
            }
            puVar2 = *puVar5;
            while (*(puVar2[2] + 0x19) == '\0') {
                puVar2 = puVar2[2];
            }
        }
        else {
            puVar2 = puVar5[2];
        }
    }
code_r0x0001801fbd86:
    if (*(puVar2 + 0x1c) < *arg4) {
        fcn.1801fb860(arg1,auStack_18,CONCAT71(Var4,bVar3),puVar5);
        *arg2 = *extraout_RAX_00;
        *(arg2 + 8) = 1;
    }
    else {
        uStack_10 = 0x110;
        fcn.1802a29ec(in_stack_00000028);
        *arg2 = puVar2;
        *(arg2 + 8) = 0;
    }
    return arg2;
}

