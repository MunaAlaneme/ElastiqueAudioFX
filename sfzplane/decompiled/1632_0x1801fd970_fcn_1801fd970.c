
uint64_t fcn.1801fd970(int64_t arg1,uint64_t arg2)

{
    int64_t iVar1;
    ulong *puVar2;
    uint64_t *puVar3;
    uint64_t *puVar4;
    char cVar5;
    uint64_t *puVar6;
    uint64_t *puVar7;
    uint64_t *puVar8;
    
    puVar4 = *(arg2 + 0x10);
    puVar7 = arg2 + 0x10;
    if (*(puVar4 + 0x19) == '\0') {
        cVar5 = *(*puVar4 + 0x19);
        puVar6 = *puVar4;
        while (cVar5 == '\0') {
            cVar5 = *(*puVar6 + 0x19);
            puVar4 = puVar6;
            puVar6 = *puVar6;
        }
    }
    else {
        cVar5 = *(*(arg2 + 8) + 0x19);
        puVar8 = *(arg2 + 8);
        puVar6 = arg2;
        while ((puVar4 = puVar8, cVar5 == '\0' && (puVar6 == puVar4[2]))) {
            cVar5 = *(puVar4[1] + 0x19);
            puVar8 = puVar4[1];
            puVar6 = puVar4;
        }
    }
    puVar6 = *arg2;
    puVar8 = *puVar7;
    if (*(puVar6 + 0x19) == '\0') {
        if (*(*puVar7 + 0x19) == '\0') {
            puVar8 = puVar4[2];
            if (puVar4 != arg2) {
                puVar6[1] = puVar4;
                *puVar4 = *arg2;
                if (puVar4 == *puVar7) {
                    puVar6 = puVar4;
                }
                else {
                    puVar6 = puVar4[1];
                    if (*(puVar8 + 0x19) == '\0') {
                        puVar8[1] = puVar6;
                    }
                    *puVar6 = puVar8;
                    puVar4[2] = *puVar7;
                    *(*puVar7 + 8) = puVar4;
                }
                if (*(*arg1 + 8) == arg2) {
                    *(*arg1 + 8) = puVar4;
                }
                else {
                    puVar7 = *(arg2 + 8);
                    if (*puVar7 == arg2) {
                        *puVar7 = puVar4;
                    }
                    else {
                        puVar7[2] = puVar4;
                    }
                }
                puVar4[1] = *(arg2 + 8);
                cVar5 = puVar4[3];
                *(puVar4 + 3) = *(arg2 + 0x18);
                *(arg2 + 0x18) = cVar5;
                goto code_r0x0001801fdb14;
            }
        }
        else {
            puVar8 = puVar6;
        }
    }
    puVar6 = *(arg2 + 8);
    if (*(puVar8 + 0x19) == '\0') {
        puVar8[1] = puVar6;
    }
    if (*(*arg1 + 8) == arg2) {
        *(*arg1 + 8) = puVar8;
    }
    else if (*puVar6 == arg2) {
        *puVar6 = puVar8;
    }
    else {
        puVar6[2] = puVar8;
    }
    if (**arg1 == arg2) {
        if (*(puVar8 + 0x19) == '\0') {
            cVar5 = *(*puVar8 + 0x19);
            puVar7 = *puVar8;
            puVar4 = puVar8;
            while (puVar3 = puVar7, cVar5 == '\0') {
                puVar7 = *puVar3;
                cVar5 = *(puVar7 + 0x19);
                puVar4 = puVar3;
            }
        }
        else {
            puVar4 = puVar6;
        }
        **arg1 = puVar4;
    }
    iVar1 = *arg1;
    if (*(iVar1 + 0x10) == arg2) {
        if (*(puVar8 + 0x19) != '\0') {
            *(iVar1 + 0x10) = puVar6;
            cVar5 = *(arg2 + 0x18);
            goto code_r0x0001801fdb14;
        }
        cVar5 = *(puVar8[2] + 0x19);
        puVar7 = puVar8[2];
        puVar4 = puVar8;
        while (puVar3 = puVar7, cVar5 == '\0') {
            puVar7 = puVar3[2];
            cVar5 = *(puVar7 + 0x19);
            puVar4 = puVar3;
        }
        *(iVar1 + 0x10) = puVar4;
    }
    cVar5 = *(arg2 + 0x18);
code_r0x0001801fdb14:
    if (cVar5 == '\x01') {
        if (puVar8 != *(*arg1 + 8)) {
            do {
                puVar7 = puVar6;
                if (puVar8[3] != '\x01') break;
                puVar4 = *puVar7;
                if (puVar8 == puVar4) {
                    puVar4 = puVar7[2];
                    if (puVar4[3] == '\0') {
                        *(puVar4 + 3) = 1;
                        puVar4 = puVar7[2];
                        *(puVar7 + 3) = 0;
                        puVar7[2] = *puVar4;
                        if (*(*puVar4 + 0x19) == '\0') {
                            *(*puVar4 + 8) = puVar7;
                        }
                        puVar4[1] = puVar7[1];
                        if (puVar7 == *(*arg1 + 8)) {
                            *(*arg1 + 8) = puVar4;
                        }
                        else {
                            puVar2 = puVar7[1];
                            if (puVar7 == *puVar2) {
                                *puVar2 = puVar4;
                            }
                            else {
                                puVar2[2] = puVar4;
                            }
                        }
                        *puVar4 = puVar7;
                        puVar7[1] = puVar4;
                        puVar4 = puVar7[2];
                    }
                    if (*(puVar4 + 0x19) == '\0') {
                        if ((*(*puVar4 + 0x18) != '\x01') || (*(puVar4[2] + 0x18) != '\x01')) {
                            if (*(puVar4[2] + 0x18) == '\x01') {
                                *(*puVar4 + 0x18) = 1;
                                *(puVar4 + 3) = 0;
                                fcn.1801fdec0(arg1,puVar4);
                                puVar4 = puVar7[2];
                            }
                            *(puVar4 + 3) = puVar7[3];
                            *(puVar7 + 3) = 1;
                            *(puVar4[2] + 0x18) = 1;
                            fcn.1801fdde0(arg1,puVar7);
                            break;
                        }
code_r0x0001801fdc3d:
                        *(puVar4 + 3) = 0;
                    }
                }
                else {
                    if (puVar4[3] == '\0') {
                        *(puVar4 + 3) = 1;
                        *(puVar7 + 3) = 0;
                        fcn.1801fdec0(arg1,puVar7);
                        puVar4 = *puVar7;
                    }
                    if (*(puVar4 + 0x19) == '\0') {
                        if ((*(puVar4[2] + 0x18) == '\x01') && (*(*puVar4 + 0x18) == '\x01')) goto code_r0x0001801fdc3d;
                        if (*(*puVar4 + 0x18) == '\x01') {
                            *(puVar4[2] + 0x18) = 1;
                            *(puVar4 + 3) = 0;
                            fcn.1801fdde0(arg1,puVar4);
                            puVar4 = *puVar7;
                        }
                        *(puVar4 + 3) = puVar7[3];
                        *(puVar7 + 3) = 1;
                        *(*puVar4 + 0x18) = 1;
                        fcn.1801fdec0(arg1,puVar7);
                        break;
                    }
                }
                puVar6 = puVar7[1];
                puVar8 = puVar7;
            } while (puVar7 != *(*arg1 + 8));
        }
        *(puVar8 + 3) = 1;
    }
    if (*(arg1 + 8) != 0) {
        *(arg1 + 8) = *(arg1 + 8) + -1;
    }
    return arg2;
}

