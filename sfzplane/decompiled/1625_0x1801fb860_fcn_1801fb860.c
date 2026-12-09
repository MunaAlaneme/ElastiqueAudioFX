
int64_t fcn.1801fb860(int64_t arg1,int64_t arg2,int64_t arg3,uint64_t arg4)

{
    uint64_t *puVar1;
    char cVar2;
    uint64_t *arg2_00;
    int64_t *piVar3;
    ulong *puVar4;
    code *pcVar5;
    int64_t iVar6;
    uint64_t *puVar7;
    uint64_t uVar8;
    int64_t *piVar9;
    uint64_t *puVar10;
    int64_t *piVar11;
    uint64_t *puVar12;
    uint64_t *in_stack_00000030;
    
    if (0xf0f0f0f0f0f0ee < *(arg1 + 8)) {
        fcn.1801fd900(arg1,in_stack_00000030);
        sub.MSVCP140.dll___Xlength_error_std__YAXPEBD_Z("map/set<T> too long");
        pcVar5 = swi(3);
        iVar6 = (*pcVar5)();
        return iVar6;
    }
    *(arg1 + 8) = *(arg1 + 8) + 1;
    in_stack_00000030[1] = arg4;
    if (arg4 == *arg1) {
        *(*arg1 + 8) = in_stack_00000030;
        **arg1 = in_stack_00000030;
        iVar6 = *arg1;
    }
    else {
        if (arg3 != '\0') {
            *arg4 = in_stack_00000030;
            if (arg4 == **arg1) {
                **arg1 = in_stack_00000030;
            }
            goto code_r0x0001801fb8df;
        }
        *(arg4 + 0x10) = in_stack_00000030;
        iVar6 = *arg1;
        if (arg4 != *(iVar6 + 0x10)) goto code_r0x0001801fb8df;
    }
    *(iVar6 + 0x10) = in_stack_00000030;
code_r0x0001801fb8df:
    cVar2 = *(in_stack_00000030[1] + 0x18);
    puVar12 = in_stack_00000030;
    do {
        if (cVar2 != '\0') {
            arg1 = *arg1;
            *arg2 = in_stack_00000030;
            *(*(arg1 + 8) + 0x18) = 1;
            return arg2;
        }
        arg2_00 = puVar12[1];
        puVar10 = puVar12 + 1;
        puVar1 = arg2_00 + 1;
        uVar8 = *arg2_00[1];
        if (arg2_00 == uVar8) {
            uVar8 = arg2_00[1][2];
            if (*(uVar8 + 0x18) == '\0') goto code_r0x0001801fb9f6;
            puVar7 = arg2_00[2];
            if (puVar12 == puVar7) {
                arg2_00[2] = *puVar7;
                if (*(*puVar7 + 0x19) == '\0') {
                    *(*puVar7 + 8) = arg2_00;
                }
                puVar7[1] = *puVar1;
                puVar10 = puVar1;
                if (arg2_00 == *(*arg1 + 8)) {
                    *(*arg1 + 8) = puVar7;
                    *puVar7 = arg2_00;
                    *puVar1 = puVar7;
                    puVar12 = arg2_00;
                }
                else {
                    puVar12 = *puVar1;
                    if (arg2_00 == *puVar12) {
                        *puVar12 = puVar7;
                        *puVar7 = arg2_00;
                        *puVar1 = puVar7;
                        puVar12 = arg2_00;
                    }
                    else {
                        puVar12[2] = puVar7;
                        *puVar7 = arg2_00;
                        *puVar1 = puVar7;
                        puVar12 = arg2_00;
                    }
                }
            }
            else {
                puVar7 = arg2_00;
            }
            *(puVar7 + 3) = 1;
            *(*(*puVar10 + 8) + 0x18) = 0;
            piVar9 = *(*puVar10 + 8);
            piVar11 = *piVar9;
            *piVar9 = piVar11[2];
            if (*(piVar11[2] + 0x19) == '\0') {
                *(piVar11[2] + 8) = piVar9;
            }
            piVar11[1] = piVar9[1];
            if (piVar9 == *(*arg1 + 8)) {
                *(*arg1 + 8) = piVar11;
                piVar11[2] = piVar9;
            }
            else {
                piVar3 = piVar9[1];
                if (piVar9 == piVar3[2]) {
                    piVar3[2] = piVar11;
                    piVar11[2] = piVar9;
                }
                else {
                    *piVar3 = piVar11;
                    piVar11[2] = piVar9;
                }
            }
code_r0x0001801fba85:
            piVar9[1] = piVar11;
        }
        else {
            if (*(uVar8 + 0x18) != '\0') {
                if (puVar12 == *arg2_00) {
                    fcn.1801fdec0(arg1,arg2_00);
                    puVar12 = arg2_00;
                }
                *(puVar12[1] + 0x18) = 1;
                *(*(puVar12[1] + 8) + 0x18) = 0;
                piVar9 = *(puVar12[1] + 8);
                piVar11 = piVar9[2];
                piVar9[2] = *piVar11;
                if (*(*piVar11 + 0x19) == '\0') {
                    *(*piVar11 + 8) = piVar9;
                }
                piVar11[1] = piVar9[1];
                if (piVar9 == *(*arg1 + 8)) {
                    *(*arg1 + 8) = piVar11;
                }
                else {
                    puVar4 = piVar9[1];
                    if (piVar9 == *puVar4) {
                        *puVar4 = piVar11;
                    }
                    else {
                        puVar4[2] = piVar11;
                    }
                }
                *piVar11 = piVar9;
                goto code_r0x0001801fba85;
            }
code_r0x0001801fb9f6:
            *(arg2_00 + 3) = 1;
            *(uVar8 + 0x18) = 1;
            *(*(*puVar10 + 8) + 0x18) = 0;
            puVar12 = *(*puVar10 + 8);
        }
        cVar2 = *(puVar12[1] + 0x18);
    } while( true );
}

