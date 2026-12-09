
int64_t fcn.1802b1930(int64_t arg1)

{
    int64_t *arg1_00;
    int64_t iVar1;
    
    arg1_00 = *arg1;
    if (arg1_00 == NULL) {
        return 0;
    }
    if (*arg1_00 == 0) {
        *arg1 = arg1_00[1];
    }
    else {
        *(*arg1_00 + 8) = arg1_00[1];
    }
    if (arg1_00[1] == NULL) {
        *(arg1 + 8) = *arg1_00;
    }
    else {
        *arg1_00[1] = *arg1_00;
    }
    iVar1 = arg1_00[2];
    if (*(arg1 + 0x1c) < *(arg1 + 0x18)) {
        arg1_00[1] = *(arg1 + 0x20);
        *(arg1 + 0x1c) = *(arg1 + 0x1c) + 1;
        *(arg1 + 0x20) = arg1_00;
        *(arg1 + 0x10) = *(arg1 + 0x10) + -1;
        return iVar1;
    }
    fcn.1802a29ec(arg1_00);
    *(arg1 + 0x10) = *(arg1 + 0x10) + -1;
    return iVar1;
}

