
void fcn.18028c4f0(uint64_t arg1)

{
    ulong *puVar1;
    ulong in_R8;
    ulong in_R9;
    
    *arg1 = vtable.CPSOLAAnalysis.0;
    if (*(arg1 + 0x112) == '\0') {
        puVar1 = *(arg1 + 0x10);
    }
    else {
        puVar1 = *(arg1 + 0x18);
        if (puVar1 != NULL) {
            (***puVar1)(puVar1,1,in_R8,in_R9,0xfffffffffffffffe);
        }
        puVar1 = *(arg1 + 0x20);
        if (puVar1 != NULL) {
            (***puVar1)(puVar1,1);
        }
        puVar1 = *(arg1 + 0x28);
        if (puVar1 != NULL) {
            (***puVar1)(puVar1,1);
        }
        puVar1 = *(arg1 + 0x30);
        if (puVar1 != NULL) {
            (***puVar1)(puVar1,1);
        }
        puVar1 = *(arg1 + 0x38);
    }
    if (puVar1 != NULL) {
        (***puVar1)(puVar1,1);
    }
    if (*(arg1 + 0x48) != 0) {
        fcn.18028f070(*(arg1 + 0x48));
    }
    if (*(arg1 + 0x40) != 0) {
        fcn.18028f410(*(arg1 + 0x40));
    }
    if (*(arg1 + 0x118) != 0) {
        fcn.18028ec10(arg1 + 0x118);
    }
    if (*(arg1 + 200) != 0) {
        fcn.180296180();
    }
    if (*(arg1 + 0xc0) != 0) {
        fcn.180296180();
    }
    if (*(arg1 + 0x108) != 0) {
        fcn.180296180();
    }
    *arg1 = vtable.CPSOLAAnalysisIf.0;
    return;
}

